# Milestone 0: asm-only split/relink, byte-identical to baserom.z64.
# Assembler/linker: GNU MIPS binutils by default (see tools/setup.sh);
# clang+lld fallback: make AS_GNU=0 (slow on the 8 MB asm file)
PYTHON := .venv/bin/python
BUILD := build

ifneq ($(AS_GNU),0)
AS = mips-linux-gnu-as -march=vr4300 -mabi=32 -I include -o $@ $<
LD := mips-linux-gnu-ld
OBJCOPY := mips-linux-gnu-objcopy
else
# clang's integrated assembler rejects GNU as's `.set gp=64`; the split asm
# contains no %gp_rel references, so strip that line on the way in.
AS := sed '/^\.set gp=/d' $< | clang --target=mips-linux-gnu -march=mips3 -mabi=32 -I include -x assembler -c -o $@ -
LD := ld.lld
OBJCOPY := llvm-objcopy
endif

ASM_OBJS := $(patsubst asm/%.s,$(BUILD)/asm/%.o,$(wildcard asm/*.s asm/data/*.s))
# C objects matched with IDO 5.3 (docs/compiler-fingerprint.md); ROM order
# is in flyingdragon.ld, order here is only for make.
C_OBJS := $(patsubst src/%.c,$(BUILD)/src/%.o,$(wildcard src/*.c))
# Raw bin blobs still linked as-is: ipl3, the asset pool around
# the joint-anim, stage, geometry and effect-chunk regions
# (asset_pool_mid is now only the 27056 B tilemap gap
# 0x637740-0x63E0F0), tail pad.
# Character-overlay data (38 overlays, 397152 B) is NOT here: it is
# generated C, see CHAR_OBJS below and docs/data-char-overlay-schema.md.
# Joint-anim chunks (53 LZ extents, 2833280 B, ROM
# 0x102610-0x3B6190), effect chunks (32 extents, 23824 B, ROM
# 0x866970-0x86C680), stage chunks (50 LZ extents, 1340192 B,
# ROM 0x4F0420-0x637740) and geometry chunks (481 LZ extents,
# 2263152 B, plus the 16 B unproven sliver at 0x794B40, ROM
# 0x63E0F0-0x866970) are likewise generated C, see
# JOINT_ANIM_OBJ / EFFECT_OBJ / STAGE_OBJ / GEOMETRY_OBJ below
# and docs/data-joint-anim-chunks.md / docs/data-effect-chunks.md /
# docs/data-stage-chunks.md / docs/data-geometry-chunks.md; the
# yaml splits the asset pool into joint_anim_chunks /
# asset_pool / stage_chunks / asset_pool_mid / geometry_chunks /
# effect_chunks / asset_pool_tail bin segments and
# tools/fix_ld.py swaps the joint_anim_chunks, stage_chunks,
# geometry_chunks and effect_chunks lines for the generated
# objects (assets/joint_anim_chunks.bin, assets/stage_chunks.bin,
# assets/geometry_chunks.bin and assets/effect_chunks.bin are
# extracted but unlinked).
BIN_OBJS := $(BUILD)/assets/ipl3.o $(BUILD)/assets/asset_pool.o $(BUILD)/assets/asset_pool_mid.o $(BUILD)/assets/asset_pool_tail.o $(BUILD)/assets/BFE190.o
# Character-overlay data: generated/char_data_ov<N>.c (gitignored,
# regenerated from baserom.z64 by tools/gen_char_data.py --emit-c)
# instantiates CharData (include/char_data_schema.h); pointer entries
# are &member[i] initializers the linker rebases per overlay VRAM.
# tools/fix_ld.py swaps each overlay's bin line in flyingdragon.ld
# for build/generated/char_data_ov<N>.o(.data) after split.
CHAR_OVS := 6 7 8 9 10 11 12 13 14 15 16 17 18 19 20 21 24 25 26 27 28 29 30 31 32 33 34 35 38 39 40 41 42 43 44 45 46 47
CHAR_C := $(foreach n,$(CHAR_OVS),generated/char_data_ov$(n).c)
CHAR_OBJS := $(patsubst generated/%.c,$(BUILD)/generated/%.o,$(CHAR_C))
EFFECT_C := generated/effect_chunks_data.c
EFFECT_OBJ := $(BUILD)/generated/effect_chunks_data.o
STAGE_C := generated/stage_chunks_data.c
STAGE_OBJ := $(BUILD)/generated/stage_chunks_data.o
JOINT_ANIM_C := generated/joint_anim_chunks_data.c
JOINT_ANIM_OBJ := $(BUILD)/generated/joint_anim_chunks_data.o
GEOMETRY_C := generated/geometry_chunks_data.c
GEOMETRY_OBJ := $(BUILD)/generated/geometry_chunks_data.o
OBJS := $(ASM_OBJS) $(C_OBJS) $(BIN_OBJS) $(CHAR_OBJS) $(EFFECT_OBJ) $(STAGE_OBJ) $(JOINT_ANIM_OBJ) $(GEOMETRY_OBJ)

IDO_CC ?= $(HOME)/workspace/tools/ido/5.3/cc
IDO_FLAGS := -c -G0 -O2 -mips2 -non_shared -Wab,-r4300_mul -I include

.PHONY: all split verify clean
all: $(BUILD)/flyingdragon.z64

split:
	$(PYTHON) -m splat split flyingdragon.yaml
	$(PYTHON) tools/fix_ld.py

$(BUILD)/asm/%.o: asm/%.s
	@mkdir -p $(dir $@)
	$(AS)
	$(PYTHON) tools/trim_sections.py $@

$(BUILD)/src/%.o: src/%.c
	@mkdir -p $(dir $@)
	IDO_CC=$(IDO_CC) $(PYTHON) tools/compile_src.py $@ $<

# One generator run emits all 38 sources; stamp keeps parallel make
# from running it once per overlay. The .c rule re-runs it only if a
# generated source was deleted while the stamp survived.
generated/.char_data.stamp: tools/gen_char_data.py include/char_data_schema.h baserom.z64 flyingdragon.yaml $(wildcard src/matched/ov*_func_803*.c)
	$(PYTHON) tools/gen_char_data.py --repo . --emit-c generated
	@touch $@

$(CHAR_C): generated/.char_data.stamp
	@test -f $@ || $(PYTHON) tools/gen_char_data.py --repo . --emit-c generated

generated/.effect_chunks.stamp: tools/gen_effect_chunks.py include/effect_chunks.h baserom.z64
	$(PYTHON) tools/gen_effect_chunks.py --rom baserom.z64 --emit-c generated
	@touch $@

$(EFFECT_C): generated/.effect_chunks.stamp
	@test -f $@ || $(PYTHON) tools/gen_effect_chunks.py --rom baserom.z64 --emit-c generated

generated/.stage_chunks.stamp: tools/gen_stage_chunks.py include/stage_chunks.h baserom.z64
	$(PYTHON) tools/gen_stage_chunks.py --rom baserom.z64 --emit-c generated
	@touch $@

$(STAGE_C): generated/.stage_chunks.stamp
	@test -f $@ || $(PYTHON) tools/gen_stage_chunks.py --rom baserom.z64 --emit-c generated

generated/.joint_anim_chunks.stamp: tools/gen_joint_anim_chunks.py include/joint_anim_chunks.h baserom.z64
	$(PYTHON) tools/gen_joint_anim_chunks.py --rom baserom.z64 --emit-c generated
	@touch $@

$(JOINT_ANIM_C): generated/.joint_anim_chunks.stamp
	@test -f $@ || $(PYTHON) tools/gen_joint_anim_chunks.py --rom baserom.z64 --emit-c generated

generated/.geometry_chunks.stamp: tools/gen_geometry_chunks.py include/geometry_chunks.h baserom.z64
	$(PYTHON) tools/gen_geometry_chunks.py --rom baserom.z64 --emit-c generated
	@touch $@

$(GEOMETRY_C): generated/.geometry_chunks.stamp
	@test -f $@ || $(PYTHON) tools/gen_geometry_chunks.py --rom baserom.z64 --emit-c generated

$(BUILD)/generated/%.o: generated/%.c include/char_data_schema.h include/effect_chunks.h include/stage_chunks.h include/joint_anim_chunks.h include/geometry_chunks.h
	@mkdir -p $(dir $@)
	$(IDO_CC) $(IDO_FLAGS) -o $@ $<

$(BUILD)/assets/%.o: assets/%.bin
	@mkdir -p $(dir $@)
	$(OBJCOPY) -I binary -O elf32-tradbigmips --rename-section .data=.data,alloc,load,readonly,data,contents $< $@

$(BUILD)/flyingdragon.elf: $(OBJS) flyingdragon.ld undefined_syms.txt undefined_syms_auto.txt undefined_funcs_auto.txt
	$(LD) -T undefined_aliases.txt -T undefined_syms.txt -T undefined_syms_auto.txt -T undefined_funcs_auto.txt -T flyingdragon.ld \
		-Map $(BUILD)/flyingdragon.map -o $@

$(BUILD)/flyingdragon.z64: $(BUILD)/flyingdragon.elf
	$(OBJCOPY) -O binary $< $@

verify: $(BUILD)/flyingdragon.z64
	@sha1sum baserom.z64 $(BUILD)/flyingdragon.z64
	@cmp baserom.z64 $(BUILD)/flyingdragon.z64 && echo "OK: byte-identical"

clean:
	rm -rf $(BUILD)

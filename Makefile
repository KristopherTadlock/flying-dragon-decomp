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
BIN_OBJS := $(BUILD)/assets/ipl3.o $(BUILD)/assets/A9BE0.o
OBJS := $(ASM_OBJS) $(C_OBJS) $(BIN_OBJS)
BIN_OBJS := $(BUILD)/assets/ipl3.o $(BUILD)/assets/A9BE0.o
OBJS := $(ASM_OBJS) $(C_OBJS) $(BIN_OBJS)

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
	$(PYTHON) tools/asm-processor/build.py $(IDO_CC) -- mips-linux-gnu-as -march=vr4300 -mabi=32 -I include -- $(IDO_FLAGS) -o $@ $<
	$(PYTHON) tools/trim_sections.py $@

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

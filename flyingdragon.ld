SECTIONS
{
    HIDDEN(__romPos = 0);
    header_ROM_START = __romPos;
    header_VRAM = ADDR(.header);
    .header : AT(header_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        header_DATA_START = .;
        build/asm/header.o(.data);
        header_DATA_END = .;
        header_DATA_SIZE = ABSOLUTE(header_DATA_END - header_DATA_START);
    }
    __romPos += SIZEOF(.header);
    header_ROM_END = __romPos;
    header_VRAM_END = .;

    ipl3_ROM_START = __romPos;
    ipl3_VRAM = ADDR(.ipl3);
    .ipl3 : AT(ipl3_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        ipl3_DATA_START = .;
        build/assets/ipl3.o(.data);
        ipl3_DATA_END = .;
        ipl3_DATA_SIZE = ABSOLUTE(ipl3_DATA_END - ipl3_DATA_START);
    }
    __romPos += SIZEOF(.ipl3);
    ipl3_ROM_END = __romPos;
    ipl3_VRAM_END = .;

    entry_ROM_START = __romPos;
    entry_VRAM = ADDR(.entry);
    .entry 0x80096400 : AT(entry_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        entry_TEXT_START = .;
        build/asm/1000.o(.text);
        . = ALIGN(., 16);
        entry_TEXT_END = .;
        entry_TEXT_SIZE = ABSOLUTE(entry_TEXT_END - entry_TEXT_START);
        entry_DATA_START = .;
        build/asm/1000.o(.data);
        . = ALIGN(., 16);
        entry_DATA_END = .;
        entry_DATA_SIZE = ABSOLUTE(entry_DATA_END - entry_DATA_START);
        entry_RODATA_START = .;
        build/asm/1000.o(.rodata);
        . = ALIGN(., 16);
        entry_RODATA_END = .;
        entry_RODATA_SIZE = ABSOLUTE(entry_RODATA_END - entry_RODATA_START);
    }
    entry_bss_VRAM = ADDR(.entry_bss);
    .entry_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        entry_BSS_START = .;
        build/asm/1000.o(.bss);
        . = ALIGN(., 16);
        entry_BSS_END = .;
        entry_BSS_SIZE = ABSOLUTE(entry_BSS_END - entry_BSS_START);
    }
    __romPos += SIZEOF(.entry);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    entry_ROM_END = __romPos;
    entry_VRAM_END = .;

    main_ROM_START = __romPos;
    main_VRAM = ADDR(.main);
    .main entry_VRAM_END : AT(main_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        main_TEXT_START = .;
        build/src/f1050.o(.text);
        build/src/f1050_func_80099728.o(.text);
        build/src/f4678.o(.text);
        build/src/f1050_func_8009ACEC.o(.text);
        build/src/f5984.o(.text);
        build/src/f5D70.o(.text);
        build/src/f5F90.o(.text);
        build/src/f68D0.o(.text);
        build/src/f68D0_func_8009CB00.o(.text);
        build/src/f7920.o(.text);
        build/src/f8270.o(.text);
        build/src/fBCB0.o(.text);
        build/src/fCD80.o(.text);
        build/src/fCD80_func_800A2A18.o(.text);
        build/src/fD758.o(.text);
        build/src/fCD80_func_800A3378.o(.text);
        build/src/fE0E4.o(.text);
        build/src/fCD80_func_800A4440.o(.text);
        build/src/fF4C4.o(.text);
        build/src/fCD80_func_800A59BC.o(.text);
        build/src/f107BC.o(.text);
        build/src/f11200.o(.text);
        build/src/f11CA0.o(.text);
        build/src/f14D90.o(.text);
        build/src/f15A30.o(.text);
        build/src/f16E90.o(.text);
        build/src/f176C0.o(.text);
        build/src/f1A510_func_800AF910.o(.text);
        build/src/f1A704.o(.text);
        . = . + 12;
        build/src/f1A710.o(.text);
        build/src/f1D560.o(.text);
        build/src/f1D560_func_800B322C.o(.text);
        build/src/f1DEEC.o(.text);
        build/src/f1E8D0.o(.text);
        build/src/f1F0D0.o(.text);
        build/src/f1F0D0_func_800B8700.o(.text);
        build/src/f23464.o(.text);
        build/src/f1F0D0_func_800B95F0.o(.text);
        build/src/f244A0.o(.text);
        build/src/f1F0D0_func_800B9998.o(.text);
        build/src/f2488C.o(.text);
        build/src/f1F0D0_func_800BB008.o(.text);
        build/src/f25E34.o(.text);
        build/src/f1F0D0_func_800BE384.o(.text);
        build/src/f2908C.o(.text);
        build/src/f2B0E0.o(.text);
        build/src/f2B320.o(.text);
        build/src/f2B320_func_800C1BE4.o(.text);
        build/src/f2CB6C.o(.text);
        . = . + 4;
        build/src/f2CB70.o(.text);
        build/src/f2E540.o(.text);
        build/src/f2E540_func_800C3C50.o(.text);
        build/src/f2E920.o(.text);
        build/src/f2E540_func_800C443C.o(.text);
        build/src/f2F130.o(.text);
        build/src/f2E540_func_800C53BC.o(.text);
        build/src/f3019C.o(.text);
        build/src/f313E0.o(.text);
        build/src/f33D00.o(.text);
        build/src/f33D00_func_800C9FE8.o(.text);
        build/src/f34D90.o(.text);
        build/src/f33D00_func_800CA220.o(.text);
        build/src/f33D00_func_800CA4A0.o(.text);
        build/src/f351F8.o(.text);
        build/src/f35530.o(.text);
        build/src/f355E0.o(.text);
        build/src/f370C0_func_800CC4C0.o(.text);
        build/src/f3757C.o(.text);
        build/src/f379F0.o(.text);
        build/src/f388D0.o(.text);
        build/src/f388D0_func_800CDDB4.o(.text);
        build/src/f38DA0.o(.text);
        build/src/f388D0_func_800CE4EC.o(.text);
        build/src/f391B4.o(.text);
        build/src/f388D0_func_800CE828.o(.text);
        build/src/f39690.o(.text);
        build/src/f388D0_func_800CFC40.o(.text);
        build/src/f3A968.o(.text);
        build/src/f388D0_func_800D0BD0.o(.text);
        build/src/f3B9F0.o(.text);
        build/src/f388D0_func_800D37C0.o(.text);
        build/src/f3E59C.o(.text);
        build/src/f40AD0.o(.text);
        build/src/f40AD0_func_800D60E8.o(.text);
        build/src/f40E10.o(.text);
        build/src/f40AD0_func_800D6B40.o(.text);
        build/src/f4186C.o(.text);
        build/src/f40AD0_func_800D80E8.o(.text);
        build/src/f40AD0_func_800D8680.o(.text);
        build/src/f432FC.o(.text);
        build/src/f40AD0_func_800D8A0C.o(.text);
        build/src/f436B0.o(.text);
        build/src/f40AD0_func_800E14C4.o(.text);
        build/src/f4C228.o(.text);
        build/src/f40AD0_func_800E9D74.o(.text);
        build/src/f54AD0.o(.text);
        build/src/f40AD0_func_800EACC0.o(.text);
        build/src/f5598C.o(.text);
        build/src/f40AD0_func_800EC148.o(.text);
        build/src/f57220.o(.text);
        build/src/f5DA00.o(.text);
        build/src/f5DA00_func_800F53E0.o(.text);
        build/src/f60080.o(.text);
        build/src/f5DA00_func_800F5500.o(.text);
        build/src/f5DA00_func_800F558C.o(.text);
        build/src/f5DA00_func_800F580C.o(.text);
        build/src/f6068C.o(.text);
        build/src/f5DA00_func_800F8218.o(.text);
        build/src/f62F30.o(.text);
        build/src/f63590.o(.text);
        build/src/f63590_func_800F90A4.o(.text);
        build/src/f63F00.o(.text);
        build/src/f64440.o(.text);
        build/src/f64440_func_80100C00.o(.text);
        build/src/f6BADC.o(.text);
        build/src/f6CC50.o(.text);
        build/src/f6CC50_func_80102070.o(.text);
        build/src/f6CDA8.o(.text);
        . = . + 8;
        build/src/f6CDB0.o(.text);
        build/src/f6CDC0.o(.text);
        build/src/f6CF10_func_80102310.o(.text);
        build/src/f6D01C.o(.text);
        . = . + 4;
        build/src/f6D020.o(.text);
        build/src/f6D190.o(.text);
        build/src/f6D190_func_801028E4.o(.text);
        build/src/f6D534.o(.text);
        . = . + 12;
        build/src/f6D540_func_80102940.o(.text);
        build/src/f6D5E0.o(.text);
        build/src/f6D750.o(.text);
        build/src/f6DBE0.o(.text);
        build/src/f6DBE0_func_80103298.o(.text);
        build/src/f6DF10.o(.text);
        build/src/f6DFB0.o(.text);
        build/src/f6DFB0_func_80103404.o(.text);
        build/src/f6E04C.o(.text);
        . = . + 4;
        build/src/f6E050_func_80103450.o(.text);
        build/src/f6E130.o(.text);
        build/src/f6E160.o(.text);
        build/src/f6E160_func_801036B4.o(.text);
        build/src/f6E31C.o(.text);
        . = . + 4;
        build/src/f6E320.o(.text);
        build/src/f6E590_func_80103990.o(.text);
        build/src/f6E5BC.o(.text);
        . = . + 100;
        build/src/f6E620_func_80103A20.o(.text);
        build/src/f6E7D8.o(.text);
        . = . + 8;
        build/src/f6E7E0.o(.text);
        build/src/f6E860.o(.text);
        build/src/f6E900.o(.text);
        build/src/f6EC10_func_80104010.o(.text);
        build/src/f6EC78.o(.text);
        . = . + 8;
        build/src/f6EC80_func_80104080.o(.text);
        build/src/f6EC80_func_801040F0.o(.text);
        build/src/f6ED5C.o(.text);
        . = . + 4;
        build/src/f6ED60_func_80104160.o(.text);
        build/src/f6EDC8.o(.text);
        . = . + 8;
        build/src/f6EDD0_func_801041D0.o(.text);
        build/src/f6EF14.o(.text);
        . = . + 12;
        build/src/f6EF20_func_80104320.o(.text);
        build/src/f6EF20_func_80104470.o(.text);
        build/src/f6F1BC.o(.text);
        . = . + 4;
        build/src/f6F1C0.o(.text);
        build/src/f6F1F0.o(.text);
        build/src/f6F1F0_func_80104610.o(.text);
        build/src/f6F1F0_func_80104690.o(.text);
        build/src/f6F1F0_func_801047AC.o(.text);
        build/src/f6F53C.o(.text);
        build/src/f6F580_func_80104980.o(.text);
        build/src/f6F580_func_801049D0.o(.text);
        build/src/f6F580_func_80104A10.o(.text);
        build/src/f6F580_func_80104A50.o(.text);
        build/src/f6F698.o(.text);
        . = . + 8;
        build/src/f6F6A0_func_80104AA0.o(.text);
        build/src/f6F7C8.o(.text);
        . = . + 8;
        build/src/f6F7D0_func_80104BD0.o(.text);
        build/src/f6F828.o(.text);
        . = . + 8;
        build/src/f6F830.o(.text);
        build/src/f6F830_func_80104C50.o(.text);
        build/src/f6F8CC.o(.text);
        . = . + 4;
        build/src/f6F8D0.o(.text);
        build/src/f6FB60_func_80104F60.o(.text);
        build/src/f6FDEC.o(.text);
        . = . + 4;
        build/src/f6FDF0.o(.text);
        build/src/f6FDF0_func_801053E0.o(.text);
        build/src/f6FDF0_func_80105550.o(.text);
        build/src/f6FDF0_func_80105620.o(.text);
        build/src/f70314.o(.text);
        . = . + 12;
        build/src/f70320_func_80105720.o(.text);
        build/src/f70384.o(.text);
        . = . + 12;
        build/src/f70390.o(.text);
        build/src/f70570.o(.text);
        build/src/f709F0.o(.text);
        build/src/f71600.o(.text);
        build/src/f717E0.o(.text);
        build/src/f71990.o(.text);
        build/src/f71B30.o(.text);
        build/src/f720A0.o(.text);
        build/src/f722F0_func_801076F0.o(.text);
        build/src/f72374.o(.text);
        build/src/f723A0.o(.text);
        build/src/f727B0.o(.text);
        build/src/f72810_func_80107C10.o(.text);
        build/src/f72970.o(.text);
        build/src/f73120_func_80108520.o(.text);
        build/src/f731C4.o(.text);
        . = . + 12;
        build/src/f731D0.o(.text);
        build/src/f731D0_tu_seq670.o(.text);
        build/src/f732AC.o(.text);
        build/src/f74430_tu_bank.o(.text);
        build/src/f74638.o(.text);
        build/src/f74680.o(.text);
        build/src/f746C0.o(.text);
        build/src/f74700.o(.text);
        build/src/f74700_func_8010A44C.o(.text);
        build/src/f751B4.o(.text);
        . = . + 12;
        build/src/f751C0.o(.text);
        build/src/f75200.o(.text);
        build/src/f75240_tu_snd640.o(.text);
        build/src/f752CC.o(.text);
        build/src/f75240_tu_ac14.o(.text);
        build/src/f75948.o(.text);
        . = . + 8;
        build/src/f75950.o(.text);
        build/src/f759F0.o(.text);
        build/src/f75A60_func_8010AE60.o(.text);
        build/src/f75AB8.o(.text);
        . = . + 8;
        build/src/f75AC0.o(.text);
        build/src/f75B20_func_8010AF20.o(.text);
        build/src/f75B78.o(.text);
        . = . + 8;
        build/src/f75B80.o(.text);
        build/src/f75BF0.o(.text);
        build/src/f75C40.o(.text);
        build/src/f75CB0_func_8010B0B0.o(.text);
        build/src/f75CB0_func_8010B1FC.o(.text);
        build/src/f75E44.o(.text);
        . = . + 12;
        build/src/f75E50.o(.text);
        build/src/f75E70.o(.text);
        build/src/f75EF0.o(.text);
        build/src/f75F30_func_8010B330.o(.text);
        build/src/f75F70.o(.text);
        build/src/f76880_func_8010BC80.o(.text);
        build/src/f76880_func_8010BDD0.o(.text);
        build/src/f769F8.o(.text);
        . = . + 8;
        build/src/f76A00.o(.text);
        build/src/f76A90_func_8010BE90.o(.text);
        build/src/f76BCC.o(.text);
        . = . + 4;
        build/src/f76BD0_func_8010BFD0.o(.text);
        build/src/f76BD0_func_8010C05C.o(.text);
        build/src/f76BD0_func_8010C1D4.o(.text);
        build/src/f76BD0_func_8010C248.o(.text);
        build/src/f76FD0.o(.text);
        build/src/f76FE0.o(.text);
        build/src/f772E0.o(.text);
        build/src/f772F0.o(.text);
        build/src/f77300.o(.text);
        build/src/f77310.o(.text);
        build/src/f77620_func_8010CA20.o(.text);
        build/src/f77654.o(.text);
        . = . + 12;
        build/src/f77660_func_8010CA60.o(.text);
        build/src/f776EC.o(.text);
        . = . + 4;
        build/src/f776F0_func_8010CAF0.o(.text);
        build/src/f7771C.o(.text);
        . = . + 4;
        build/src/f77720.o(.text);
        build/src/f777E0.o(.text);
        build/src/f77800.o(.text);
        build/src/f77800_func_8010CC10.o(.text);
        build/src/f77800_func_8010CC60.o(.text);
        build/src/f778AC.o(.text);
        . = . + 4;
        build/src/f778B0.o(.text);
        build/src/f77910_func_8010CD10.o(.text);
        build/src/f77964.o(.text);
        . = . + 12;
        build/src/f77970.o(.text);
        build/src/f77970_func_8010D0F0.o(.text);
        build/src/f77970_func_8010D1D0.o(.text);
        build/src/f77FF4.o(.text);
        . = . + 12;
        build/src/f78000_func_8010D400.o(.text);
        build/src/f78000_func_8010D890.o(.text);
        build/src/f78514.o(.text);
        . = . + 12;
        build/src/f78520_func_8010D920.o(.text);
        build/src/f785F4.o(.text);
        . = . + 12;
        build/src/f78600.o(.text);
        build/src/f786B0.o(.text);
        build/src/f792F0.o(.text);
        build/src/f79540.o(.text);
        build/src/f79770.o(.text);
        build/src/f797F0.o(.text);
        build/src/f79A20.o(.text);
        build/src/f79B90.o(.text);
        build/src/f79BA0.o(.text);
        build/src/f79BA0_func_8010F08C.o(.text);
        build/src/f79D14.o(.text);
        build/src/f79BA0_func_8010F1BC.o(.text);
        build/src/f79E60.o(.text);
        build/src/f7A340_func_8010F740.o(.text);
        build/src/f7A3D8.o(.text);
        . = . + 8;
        build/src/f7A3E0.o(.text);
        build/src/f7A3E0_func_8010F810.o(.text);
        build/src/f7A530.o(.text);
        build/src/f7B080_func_80110480.o(.text);
        build/src/f7B16C.o(.text);
        build/src/f7B380.o(.text);
        build/src/f7B380_tu_auxddc.o(.text);
        build/src/f7BA8C.o(.text);
        build/src/f7BFE0.o(.text);
        build/src/f7BFE0_func_80111410.o(.text);
        build/src/f7C0E8.o(.text);
        . = . + 8;
        build/src/f7C0F0.o(.text);
        build/src/f7C0F0_func_801115B0.o(.text);
        build/src/f7C1E0.o(.text);
        build/src/f7C0F0_func_80111C88.o(.text);
        build/src/f7C930.o(.text);
        build/src/f7C0F0_tu_cseq11e7c.o(.text);
        build/src/f7CAF4.o(.text);
        build/src/f7C0F0_func_80112020.o(.text);
        build/src/f7CD1C.o(.text);
        build/src/f7DE60.o(.text);
        build/src/f7DF30_func_80113330.o(.text);
        build/src/f7DFE0.o(.text);
        build/src/f7E080.o(.text);
        build/src/f7E110_func_80113510.o(.text);
        build/src/f7E1F8.o(.text);
        build/src/f7E340.o(.text);
        build/src/f7E480.o(.text);
        build/src/f7E510.o(.text);
        build/src/f7E5B0.o(.text);
        build/src/f7E640.o(.text);
        build/src/f7E640_func_80114130.o(.text);
        build/src/f7EE34.o(.text);
        . = . + 12;
        build/src/f7EE40.o(.text);
        build/src/f7EE50_func_80114250.o(.text);
        build/src/f7EE7C.o(.text);
        . = . + 4;
        build/src/f7EE80_func_80114280.o(.text);
        build/src/f7EED8.o(.text);
        . = . + 8;
        build/src/f7EEE0_func_801142E0.o(.text);
        build/src/f7EEE0_func_80114470.o(.text);
        build/src/f7F204.o(.text);
        . = . + 12;
        build/src/f7F210_func_80114610.o(.text);
        build/src/f7F25C.o(.text);
        . = . + 4;
        build/src/f7F260_func_80114660.o(.text);
        build/src/f7F2AC.o(.text);
        . = . + 4;
        build/src/f7F2B0.o(.text);
        build/src/f7F3D0_func_801147D0.o(.text);
        build/src/f7F3D0_func_80114970.o(.text);
        build/src/f7F3D0_func_80114A40.o(.text);
        build/src/f7F710.o(.text);
        build/src/f7F730.o(.text);
        build/src/f7F730_func_80114BD8.o(.text);
        build/src/f7F890.o(.text);
        build/src/f7F730_func_80114E18.o(.text);
        build/src/f7FBA4.o(.text);
        build/src/f7F730_func_801151C8.o(.text);
        build/src/f80024.o(.text);
        build/src/f80380.o(.text);
        build/src/f80400_tu_midi58.o(.text);
        build/src/f80400_tu_midi15.o(.text);
        build/src/f80A20.o(.text);
        build/src/f80AD0.o(.text);
        build/src/f80B10.o(.text);
        build/src/f80B60.o(.text);
        build/src/f80BD0.o(.text);
        build/src/f80CA0.o(.text);
        . = ALIGN(., 16);
        main_TEXT_END = .;
        main_TEXT_SIZE = ABSOLUTE(main_TEXT_END - main_TEXT_START);
        main_DATA_START = .;
        build/src/f1050.o(.data);
        build/src/f1050_func_80099728.o(.data);
        build/src/f4678.o(.data);
        build/src/f1050_func_8009ACEC.o(.data);
        build/src/f5984.o(.data);
        build/src/f5D70.o(.data);
        build/src/f5F90.o(.data);
        build/src/f68D0.o(.data);
        build/src/f68D0_func_8009CB00.o(.data);
        build/src/f7920.o(.data);
        build/src/f8270.o(.data);
        build/src/fBCB0.o(.data);
        build/src/fCD80.o(.data);
        build/src/fCD80_func_800A2A18.o(.data);
        build/src/fD758.o(.data);
        build/src/fCD80_func_800A3378.o(.data);
        build/src/fE0E4.o(.data);
        build/src/fCD80_func_800A4440.o(.data);
        build/src/fF4C4.o(.data);
        build/src/fCD80_func_800A59BC.o(.data);
        build/src/f107BC.o(.data);
        build/src/f11200.o(.data);
        build/src/f11CA0.o(.data);
        build/src/f14D90.o(.data);
        build/src/f15A30.o(.data);
        build/src/f16E90.o(.data);
        build/src/f176C0.o(.data);
        build/src/f1A510_func_800AF910.o(.data);
        build/src/f1A704.o(.data);
        build/src/f1A710.o(.data);
        build/src/f1D560.o(.data);
        build/src/f1D560_func_800B322C.o(.data);
        build/src/f1DEEC.o(.data);
        build/src/f1E8D0.o(.data);
        build/src/f1F0D0.o(.data);
        build/src/f1F0D0_func_800B8700.o(.data);
        build/src/f23464.o(.data);
        build/src/f1F0D0_func_800B95F0.o(.data);
        build/src/f244A0.o(.data);
        build/src/f1F0D0_func_800B9998.o(.data);
        build/src/f2488C.o(.data);
        build/src/f1F0D0_func_800BB008.o(.data);
        build/src/f25E34.o(.data);
        build/src/f1F0D0_func_800BE384.o(.data);
        build/src/f2908C.o(.data);
        build/src/f2B0E0.o(.data);
        build/src/f2B320.o(.data);
        build/src/f2B320_func_800C1BE4.o(.data);
        build/src/f2CB6C.o(.data);
        build/src/f2CB70.o(.data);
        build/src/f2E540.o(.data);
        build/src/f2E540_func_800C3C50.o(.data);
        build/src/f2E920.o(.data);
        build/src/f2E540_func_800C443C.o(.data);
        build/src/f2F130.o(.data);
        build/src/f2E540_func_800C53BC.o(.data);
        build/src/f3019C.o(.data);
        build/src/f313E0.o(.data);
        build/src/f33D00.o(.data);
        build/src/f33D00_func_800C9FE8.o(.data);
        build/src/f34D90.o(.data);
        build/src/f33D00_func_800CA220.o(.data);
        build/src/f33D00_func_800CA4A0.o(.data);
        build/src/f351F8.o(.data);
        build/src/f35530.o(.data);
        build/src/f355E0.o(.data);
        build/src/f370C0_func_800CC4C0.o(.data);
        build/src/f3757C.o(.data);
        build/src/f379F0.o(.data);
        build/src/f388D0.o(.data);
        build/src/f388D0_func_800CDDB4.o(.data);
        build/src/f38DA0.o(.data);
        build/src/f388D0_func_800CE4EC.o(.data);
        build/src/f391B4.o(.data);
        build/src/f388D0_func_800CE828.o(.data);
        build/src/f39690.o(.data);
        build/src/f388D0_func_800CFC40.o(.data);
        build/src/f3A968.o(.data);
        build/src/f388D0_func_800D0BD0.o(.data);
        build/src/f3B9F0.o(.data);
        build/src/f388D0_func_800D37C0.o(.data);
        build/src/f3E59C.o(.data);
        build/src/f40AD0.o(.data);
        build/src/f40AD0_func_800D60E8.o(.data);
        build/src/f40E10.o(.data);
        build/src/f40AD0_func_800D6B40.o(.data);
        build/src/f4186C.o(.data);
        build/src/f40AD0_func_800D80E8.o(.data);
        build/src/f40AD0_func_800D8680.o(.data);
        build/src/f432FC.o(.data);
        build/src/f40AD0_func_800D8A0C.o(.data);
        build/src/f436B0.o(.data);
        build/src/f40AD0_func_800E14C4.o(.data);
        build/src/f4C228.o(.data);
        build/src/f40AD0_func_800E9D74.o(.data);
        build/src/f54AD0.o(.data);
        build/src/f40AD0_func_800EACC0.o(.data);
        build/src/f5598C.o(.data);
        build/src/f40AD0_func_800EC148.o(.data);
        build/src/f57220.o(.data);
        build/src/f5DA00.o(.data);
        build/src/f5DA00_func_800F53E0.o(.data);
        build/src/f60080.o(.data);
        build/src/f5DA00_func_800F5500.o(.data);
        build/src/f5DA00_func_800F558C.o(.data);
        build/src/f5DA00_func_800F580C.o(.data);
        build/src/f6068C.o(.data);
        build/src/f5DA00_func_800F8218.o(.data);
        build/src/f62F30.o(.data);
        build/src/f63590.o(.data);
        build/src/f63590_func_800F90A4.o(.data);
        build/src/f63F00.o(.data);
        build/src/f64440.o(.data);
        build/src/f64440_func_80100C00.o(.data);
        build/src/f6BADC.o(.data);
        build/src/f6CC50.o(.data);
        build/src/f6CC50_func_80102070.o(.data);
        build/src/f6CDA8.o(.data);
        build/src/f6CDB0.o(.data);
        build/src/f6CDC0.o(.data);
        build/src/f6CF10_func_80102310.o(.data);
        build/src/f6D01C.o(.data);
        build/src/f6D020.o(.data);
        build/src/f6D190.o(.data);
        build/src/f6D190_func_801028E4.o(.data);
        build/src/f6D534.o(.data);
        build/src/f6D540_func_80102940.o(.data);
        build/src/f6D5E0.o(.data);
        build/src/f6D750.o(.data);
        build/src/f6DBE0.o(.data);
        build/src/f6DBE0_func_80103298.o(.data);
        build/src/f6DF10.o(.data);
        build/src/f6DFB0.o(.data);
        build/src/f6DFB0_func_80103404.o(.data);
        build/src/f6E04C.o(.data);
        build/src/f6E050_func_80103450.o(.data);
        build/src/f6E130.o(.data);
        build/src/f6E160.o(.data);
        build/src/f6E160_func_801036B4.o(.data);
        build/src/f6E31C.o(.data);
        build/src/f6E320.o(.data);
        build/src/f6E590_func_80103990.o(.data);
        build/src/f6E5BC.o(.data);
        build/src/f6E620_func_80103A20.o(.data);
        build/src/f6E7D8.o(.data);
        build/src/f6E7E0.o(.data);
        build/src/f6E860.o(.data);
        build/src/f6E900.o(.data);
        build/src/f6EC10_func_80104010.o(.data);
        build/src/f6EC78.o(.data);
        build/src/f6EC80_func_80104080.o(.data);
        build/src/f6EC80_func_801040F0.o(.data);
        build/src/f6ED5C.o(.data);
        build/src/f6ED60_func_80104160.o(.data);
        build/src/f6EDC8.o(.data);
        build/src/f6EDD0_func_801041D0.o(.data);
        build/src/f6EF14.o(.data);
        build/src/f6EF20_func_80104320.o(.data);
        build/src/f6EF20_func_80104470.o(.data);
        build/src/f6F1BC.o(.data);
        build/src/f6F1C0.o(.data);
        build/src/f6F1F0.o(.data);
        build/src/f6F1F0_func_80104610.o(.data);
        build/src/f6F1F0_func_80104690.o(.data);
        build/src/f6F1F0_func_801047AC.o(.data);
        build/src/f6F53C.o(.data);
        build/src/f6F580_func_80104980.o(.data);
        build/src/f6F580_func_801049D0.o(.data);
        build/src/f6F580_func_80104A10.o(.data);
        build/src/f6F580_func_80104A50.o(.data);
        build/src/f6F698.o(.data);
        build/src/f6F6A0_func_80104AA0.o(.data);
        build/src/f6F7C8.o(.data);
        build/src/f6F7D0_func_80104BD0.o(.data);
        build/src/f6F828.o(.data);
        build/src/f6F830.o(.data);
        build/src/f6F830_func_80104C50.o(.data);
        build/src/f6F8CC.o(.data);
        build/src/f6F8D0.o(.data);
        build/src/f6FB60_func_80104F60.o(.data);
        build/src/f6FDEC.o(.data);
        build/src/f6FDF0.o(.data);
        build/src/f6FDF0_func_801053E0.o(.data);
        build/src/f6FDF0_func_80105550.o(.data);
        build/src/f6FDF0_func_80105620.o(.data);
        build/src/f70314.o(.data);
        build/src/f70320_func_80105720.o(.data);
        build/src/f70384.o(.data);
        build/src/f70390.o(.data);
        build/src/f70570.o(.data);
        build/src/f709F0.o(.data);
        build/src/f71600.o(.data);
        build/src/f717E0.o(.data);
        build/src/f71990.o(.data);
        build/src/f71B30.o(.data);
        build/src/f720A0.o(.data);
        build/src/f722F0_func_801076F0.o(.data);
        build/src/f72374.o(.data);
        build/src/f723A0.o(.data);
        build/src/f727B0.o(.data);
        build/src/f72810_func_80107C10.o(.data);
        build/src/f72970.o(.data);
        build/src/f73120_func_80108520.o(.data);
        build/src/f731C4.o(.data);
        build/src/f731D0.o(.data);
        build/src/f731D0_tu_seq670.o(.data);
        build/src/f732AC.o(.data);
        build/src/f74430_tu_bank.o(.data);
        build/src/f74638.o(.data);
        build/src/f74680.o(.data);
        build/src/f746C0.o(.data);
        build/src/f74700.o(.data);
        build/src/f74700_func_8010A44C.o(.data);
        build/src/f751B4.o(.data);
        build/src/f751C0.o(.data);
        build/src/f75200.o(.data);
        build/src/f75240_tu_snd640.o(.data);
        build/src/f752CC.o(.data);
        build/src/f75240_tu_ac14.o(.data);
        build/src/f75948.o(.data);
        build/src/f75950.o(.data);
        build/src/f759F0.o(.data);
        build/src/f75A60_func_8010AE60.o(.data);
        build/src/f75AB8.o(.data);
        build/src/f75AC0.o(.data);
        build/src/f75B20_func_8010AF20.o(.data);
        build/src/f75B78.o(.data);
        build/src/f75B80.o(.data);
        build/src/f75BF0.o(.data);
        build/src/f75C40.o(.data);
        build/src/f75CB0_func_8010B0B0.o(.data);
        build/src/f75CB0_func_8010B1FC.o(.data);
        build/src/f75E44.o(.data);
        build/src/f75E50.o(.data);
        build/src/f75E70.o(.data);
        build/src/f75EF0.o(.data);
        build/src/f75F30_func_8010B330.o(.data);
        build/src/f75F70.o(.data);
        build/src/f76880_func_8010BC80.o(.data);
        build/src/f76880_func_8010BDD0.o(.data);
        build/src/f769F8.o(.data);
        build/src/f76A00.o(.data);
        build/src/f76A90_func_8010BE90.o(.data);
        build/src/f76BCC.o(.data);
        build/src/f76BD0_func_8010BFD0.o(.data);
        build/src/f76BD0_func_8010C05C.o(.data);
        build/src/f76BD0_func_8010C1D4.o(.data);
        build/src/f76BD0_func_8010C248.o(.data);
        build/src/f76FD0.o(.data);
        build/src/f76FE0.o(.data);
        build/src/f772E0.o(.data);
        build/src/f772F0.o(.data);
        build/src/f77300.o(.data);
        build/src/f77310.o(.data);
        build/src/f77620_func_8010CA20.o(.data);
        build/src/f77654.o(.data);
        build/src/f77660_func_8010CA60.o(.data);
        build/src/f776EC.o(.data);
        build/src/f776F0_func_8010CAF0.o(.data);
        build/src/f7771C.o(.data);
        build/src/f77720.o(.data);
        build/src/f777E0.o(.data);
        build/src/f77800.o(.data);
        build/src/f77800_func_8010CC10.o(.data);
        build/src/f77800_func_8010CC60.o(.data);
        build/src/f778AC.o(.data);
        build/src/f778B0.o(.data);
        build/src/f77910_func_8010CD10.o(.data);
        build/src/f77964.o(.data);
        build/src/f77970.o(.data);
        build/src/f77970_func_8010D0F0.o(.data);
        build/src/f77970_func_8010D1D0.o(.data);
        build/src/f77FF4.o(.data);
        build/src/f78000_func_8010D400.o(.data);
        build/src/f78000_func_8010D890.o(.data);
        build/src/f78514.o(.data);
        build/src/f78520_func_8010D920.o(.data);
        build/src/f785F4.o(.data);
        build/src/f78600.o(.data);
        build/src/f786B0.o(.data);
        build/src/f792F0.o(.data);
        build/src/f79540.o(.data);
        build/src/f79770.o(.data);
        build/src/f797F0.o(.data);
        build/src/f79A20.o(.data);
        build/src/f79B90.o(.data);
        build/src/f79BA0.o(.data);
        build/src/f79BA0_func_8010F08C.o(.data);
        build/src/f79D14.o(.data);
        build/src/f79BA0_func_8010F1BC.o(.data);
        build/src/f79E60.o(.data);
        build/src/f7A340_func_8010F740.o(.data);
        build/src/f7A3D8.o(.data);
        build/src/f7A3E0.o(.data);
        build/src/f7A3E0_func_8010F810.o(.data);
        build/src/f7A530.o(.data);
        build/src/f7B080_func_80110480.o(.data);
        build/src/f7B16C.o(.data);
        build/src/f7B380.o(.data);
        build/src/f7B380_tu_auxddc.o(.data);
        build/src/f7BA8C.o(.data);
        build/src/f7BFE0.o(.data);
        build/src/f7BFE0_func_80111410.o(.data);
        build/src/f7C0E8.o(.data);
        build/src/f7C0F0.o(.data);
        build/src/f7C0F0_func_801115B0.o(.data);
        build/src/f7C1E0.o(.data);
        build/src/f7C0F0_func_80111C88.o(.data);
        build/src/f7C930.o(.data);
        build/src/f7C0F0_tu_cseq11e7c.o(.data);
        build/src/f7CAF4.o(.data);
        build/src/f7C0F0_func_80112020.o(.data);
        build/src/f7CD1C.o(.data);
        build/src/f7DE60.o(.data);
        build/src/f7DF30_func_80113330.o(.data);
        build/src/f7DFE0.o(.data);
        build/src/f7E080.o(.data);
        build/src/f7E110_func_80113510.o(.data);
        build/src/f7E1F8.o(.data);
        build/src/f7E340.o(.data);
        build/src/f7E480.o(.data);
        build/src/f7E510.o(.data);
        build/src/f7E5B0.o(.data);
        build/src/f7E640.o(.data);
        build/src/f7E640_func_80114130.o(.data);
        build/src/f7EE34.o(.data);
        build/src/f7EE40.o(.data);
        build/src/f7EE50_func_80114250.o(.data);
        build/src/f7EE7C.o(.data);
        build/src/f7EE80_func_80114280.o(.data);
        build/src/f7EED8.o(.data);
        build/src/f7EEE0_func_801142E0.o(.data);
        build/src/f7EEE0_func_80114470.o(.data);
        build/src/f7F204.o(.data);
        build/src/f7F210_func_80114610.o(.data);
        build/src/f7F25C.o(.data);
        build/src/f7F260_func_80114660.o(.data);
        build/src/f7F2AC.o(.data);
        build/src/f7F2B0.o(.data);
        build/src/f7F3D0_func_801147D0.o(.data);
        build/src/f7F3D0_func_80114970.o(.data);
        build/src/f7F3D0_func_80114A40.o(.data);
        build/src/f7F710.o(.data);
        build/src/f7F730.o(.data);
        build/src/f7F730_func_80114BD8.o(.data);
        build/src/f7F890.o(.data);
        build/src/f7F730_func_80114E18.o(.data);
        build/src/f7FBA4.o(.data);
        build/src/f7F730_func_801151C8.o(.data);
        build/src/f80024.o(.data);
        build/src/f80380.o(.data);
        build/src/f80400_tu_midi58.o(.data);
        build/src/f80400_tu_midi15.o(.data);
        build/src/f80A20.o(.data);
        build/src/f80AD0.o(.data);
        build/src/f80B10.o(.data);
        build/src/f80B60.o(.data);
        build/src/f80BD0.o(.data);
        build/src/f80CA0.o(.data);
        build/asm/data/80E00.data.o(.data);
        build/src/f1050_func_80099728.o(.rodata);
        build/asm/data/rodata_func_80099A78.data.o(.data);
        build/asm/data/9F4D4.data.o(.data);
        build/src/f1050_func_8009ACEC.o(.rodata);
        build/asm/data/9F5CC.data.o(.data);
        build/asm/data/rodata_func_8009C7A4.data.o(.data);
        build/src/f68D0_func_8009CB00.o(.rodata);
        build/asm/data/9F5F8.data.o(.data);
        build/asm/data/rodata_func_8009D6C4.data.o(.data);
        build/asm/data/rodata_func_800A10B0.data.o(.data);
        build/asm/data/9F664.data.o(.data);
        build/src/fCD80_func_800A2A18.o(.rodata);
        build/asm/data/9F690.data.o(.data);
        build/src/fCD80_func_800A3378.o(.rodata);
        build/asm/data/rodata_func_800A3540.data.o(.data);
        build/src/fCD80_func_800A4440.o(.rodata);
        build/asm/data/9F70C.data.o(.data);
        build/asm/data/rodata_func_800A5460.data.o(.data);
        build/src/fCD80_func_800A59BC.o(.rodata);
        build/asm/data/rodata_func_800A5EDC.data.o(.data);
        build/asm/data/9F7CC.data.o(.data);
        build/asm/data/rodata_func_800AA344.data.o(.data);
        build/asm/data/9F978.data.o(.data);
        build/asm/data/rodata_func_800AEA3C.data.o(.data);
        build/asm/data/rodata_func_800AEC04.data.o(.data);
        build/asm/data/9F9BC.data.o(.data);
        build/src/f1A510_func_800AF910.o(.rodata);
        build/asm/data/A01E0.data.o(.data);
        build/asm/data/rodata_func_800B162C.data.o(.data);
        build/asm/data/A0264.data.o(.data);
        build/src/f1D560_func_800B322C.o(.rodata);
        build/asm/data/A02C4.data.o(.data);
        build/asm/data/rodata_func_800B3CD0.data.o(.data);
        build/asm/data/A02E4.data.o(.data);
        build/src/f1F0D0_func_800B8700.o(.rodata);
        build/asm/data/A0324.data.o(.data);
        build/src/f1F0D0_func_800B95F0.o(.rodata);
        build/src/f1F0D0_func_800B9998.o(.rodata);
        build/asm/data/rodata_func_800BA130.data.o(.data);
        build/src/f1F0D0_func_800BB008.o(.rodata);
        build/asm/data/rodata_func_800BBB78.data.o(.data);
        build/src/f1F0D0_func_800BE384.o(.rodata);
        build/asm/data/A0508.data.o(.data);
        build/asm/data/rodata_func_800C0BB8.data.o(.data);
        build/asm/data/rodata_func_800C1470.data.o(.data);
        build/src/f2B320_func_800C1BE4.o(.rodata);
        build/asm/data/A059C.data.o(.data);
        build/asm/data/rodata_func_800C2360.data.o(.data);
        build/asm/data/A06DC.data.o(.data);
        build/src/f2E540_func_800C3C50.o(.rodata);
        build/src/f2E540_func_800C443C.o(.rodata);
        build/src/f2E540_func_800C53BC.o(.rodata);
        build/asm/data/rodata_func_800C559C.data.o(.data);
        build/asm/data/rodata_func_800C5CC8.data.o(.data);
        build/asm/data/A0794.data.o(.data);
        build/src/f33D00_func_800C9FE8.o(.rodata);
        build/asm/data/A086C.data.o(.data);
        build/src/f33D00_func_800CA220.o(.rodata);
        build/asm/data/A08AC.data.o(.data);
        build/src/f33D00_func_800CA4A0.o(.rodata);
        build/asm/data/rodata_func_800CA5F8.data.o(.data);
        build/src/f370C0_func_800CC4C0.o(.rodata);
        build/asm/data/A0944.data.o(.data);
        build/src/f388D0_func_800CDDB4.o(.rodata);
        build/src/f388D0_func_800CE4EC.o(.rodata);
        build/src/f388D0_func_800CE828.o(.rodata);
        build/asm/data/A09DC.data.o(.data);
        build/src/f388D0_func_800CFC40.o(.rodata);
        build/asm/data/A0A24.data.o(.data);
        build/asm/data/rodata_func_800D055C.data.o(.data);
        build/src/f388D0_func_800D0BD0.o(.rodata);
        build/asm/data/A0A84.data.o(.data);
        build/asm/data/rodata_func_800D0F3C.data.o(.data);
        build/asm/data/A0B0C.data.o(.data);
        build/asm/data/rodata_func_800D2154.data.o(.data);
        build/asm/data/rodata_func_800D2A08.data.o(.data);
        build/src/f388D0_func_800D37C0.o(.rodata);
        build/asm/data/rodata_func_800D4A78.data.o(.data);
        build/asm/data/A0C78.data.o(.data);
        build/src/f40AD0_func_800D60E8.o(.rodata);
        build/asm/data/rodata_func_800D6210.data.o(.data);
        build/asm/data/rodata_func_800D69C0.data.o(.data);
        build/src/f40AD0_func_800D6B40.o(.rodata);
        build/asm/data/rodata_func_800D6C6C.data.o(.data);
        build/asm/data/rodata_func_800D7B60.data.o(.data);
        build/src/f40AD0_func_800D80E8.o(.rodata);
        build/src/f40AD0_func_800D8680.o(.rodata);
        build/src/f40AD0_func_800D8A0C.o(.rodata);
        build/asm/data/A0FF0.data.o(.data);
        build/src/f40AD0_func_800E14C4.o(.rodata);
        build/asm/data/A106C.data.o(.data);
        build/asm/data/rodata_func_800E3FC0.data.o(.data);
        build/asm/data/rodata_func_800E4808.data.o(.data);
        build/asm/data/A1130.data.o(.data);
        build/asm/data/rodata_func_800E5674.data.o(.data);
        build/asm/data/rodata_func_800E696C.data.o(.data);
        build/asm/data/A11EC.data.o(.data);
        build/src/f40AD0_func_800E9D74.o(.rodata);
        build/src/f40AD0_func_800EACC0.o(.rodata);
        build/asm/data/rodata_func_800EAEF8.data.o(.data);
        build/src/f40AD0_func_800EC148.o(.rodata);
        build/asm/data/A13FC.data.o(.data);
        build/asm/data/rodata_func_800ED978.data.o(.data);
        build/asm/data/A1470.data.o(.data);
        build/asm/data/rodata_func_800EEE94.data.o(.data);
        build/asm/data/rodata_func_800EF31C.data.o(.data);
        build/asm/data/rodata_func_800EFE44.data.o(.data);
        build/asm/data/A157C.data.o(.data);
        build/asm/data/rodata_func_800F0890.data.o(.data);
        build/asm/data/A15C4.data.o(.data);
        build/asm/data/rodata_func_800F446C.data.o(.data);
        build/asm/data/A1644.data.o(.data);
        build/src/f5DA00_func_800F53E0.o(.rodata);
        build/asm/data/A164C.data.o(.data);
        build/src/f5DA00_func_800F5500.o(.rodata);
        build/asm/data/A1664.data.o(.data);
        build/src/f5DA00_func_800F558C.o(.rodata);
        build/asm/data/A16A4.data.o(.data);
        build/src/f5DA00_func_800F580C.o(.rodata);
        build/asm/data/A16E4.data.o(.data);
        build/asm/data/rodata_func_800F747C.data.o(.data);
        build/src/f5DA00_func_800F8218.o(.rodata);
        build/asm/data/A1758.data.o(.data);
        build/asm/data/rodata_func_800F8990.data.o(.data);
        build/src/f63590_func_800F90A4.o(.rodata);
        build/asm/data/A179C.data.o(.data);
        build/asm/data/rodata_func_800FAE5C.data.o(.data);
        build/asm/data/A17D8.data.o(.data);
        build/asm/data/rodata_func_800FC52C.data.o(.data);
        build/asm/data/rodata_func_800FD0E8.data.o(.data);
        build/asm/data/A1854.data.o(.data);
        build/src/f64440_func_80100C00.o(.rodata);
        build/asm/data/A192C.data.o(.data);
        build/asm/data/rodata_func_8010887C.data.o(.data);
        build/asm/data/rodata_func_801090AC.data.o(.data);
        build/asm/data/A1D24.data.o(.data);
        build/asm/data/rodata_func_8010A6CC.data.o(.data);
        build/asm/data/A1D6C.data.o(.data);
        build/src/f75CB0_func_8010B0B0.o(.rodata);
        build/asm/data/A1D84.data.o(.data);
        build/asm/data/rodata_func_8010B370.data.o(.data);
        build/asm/data/A1DD4.data.o(.data);
        build/src/f78000_func_8010D400.o(.rodata);
        build/asm/data/A1E0C.data.o(.data);
        build/asm/data/rodata_func_8010F300.data.o(.data);
        build/src/f7B080_func_80110480.o(.rodata);
        build/asm/data/A1E54.data.o(.data);
        build/asm/data/rodata_func_80110E8C.data.o(.data);
        build/asm/data/A1EC4.data.o(.data);
        build/asm/data/rodata_func_8011211C.data.o(.data);
        build/asm/data/rodata_func_8011293C.data.o(.data);
        build/asm/data/A2108.data.o(.data);
        build/src/f7F730_func_801151C8.o(.rodata);
        build/asm/data/A2148.data.o(.data);
        . = ALIGN(., 16);
        main_DATA_END = .;
        main_DATA_SIZE = ABSOLUTE(main_DATA_END - main_DATA_START);
        main_RODATA_START = .;
        build/src/f1050.o(.rodata);
        build/src/f4678.o(.rodata);
        build/src/f5984.o(.rodata);
        build/src/f5D70.o(.rodata);
        build/src/f5F90.o(.rodata);
        build/src/f68D0.o(.rodata);
        build/src/f7920.o(.rodata);
        build/src/f8270.o(.rodata);
        build/src/fBCB0.o(.rodata);
        build/src/fCD80.o(.rodata);
        build/src/fD758.o(.rodata);
        build/src/fE0E4.o(.rodata);
        build/src/fF4C4.o(.rodata);
        build/src/f107BC.o(.rodata);
        build/src/f11200.o(.rodata);
        build/src/f11CA0.o(.rodata);
        build/src/f14D90.o(.rodata);
        build/src/f15A30.o(.rodata);
        build/src/f16E90.o(.rodata);
        build/src/f176C0.o(.rodata);
        build/src/f1A704.o(.rodata);
        build/src/f1A710.o(.rodata);
        build/src/f1D560.o(.rodata);
        build/src/f1DEEC.o(.rodata);
        build/src/f1E8D0.o(.rodata);
        build/src/f1F0D0.o(.rodata);
        build/src/f23464.o(.rodata);
        build/src/f244A0.o(.rodata);
        build/src/f2488C.o(.rodata);
        build/src/f25E34.o(.rodata);
        build/src/f2908C.o(.rodata);
        build/src/f2B0E0.o(.rodata);
        build/src/f2B320.o(.rodata);
        build/src/f2CB6C.o(.rodata);
        build/src/f2CB70.o(.rodata);
        build/src/f2E540.o(.rodata);
        build/src/f2E920.o(.rodata);
        build/src/f2F130.o(.rodata);
        build/src/f3019C.o(.rodata);
        build/src/f313E0.o(.rodata);
        build/src/f33D00.o(.rodata);
        build/src/f34D90.o(.rodata);
        build/src/f351F8.o(.rodata);
        build/src/f35530.o(.rodata);
        build/src/f355E0.o(.rodata);
        build/src/f3757C.o(.rodata);
        build/src/f379F0.o(.rodata);
        build/src/f388D0.o(.rodata);
        build/src/f38DA0.o(.rodata);
        build/src/f391B4.o(.rodata);
        build/src/f39690.o(.rodata);
        build/src/f3A968.o(.rodata);
        build/src/f3B9F0.o(.rodata);
        build/src/f3E59C.o(.rodata);
        build/src/f40AD0.o(.rodata);
        build/src/f40E10.o(.rodata);
        build/src/f4186C.o(.rodata);
        build/src/f432FC.o(.rodata);
        build/src/f436B0.o(.rodata);
        build/src/f4C228.o(.rodata);
        build/src/f54AD0.o(.rodata);
        build/src/f5598C.o(.rodata);
        build/src/f57220.o(.rodata);
        build/src/f5DA00.o(.rodata);
        build/src/f60080.o(.rodata);
        build/src/f6068C.o(.rodata);
        build/src/f62F30.o(.rodata);
        build/src/f63590.o(.rodata);
        build/src/f63F00.o(.rodata);
        build/src/f64440.o(.rodata);
        build/src/f6BADC.o(.rodata);
        build/src/f6CC50.o(.rodata);
        build/src/f6CC50_func_80102070.o(.rodata);
        build/src/f6CDA8.o(.rodata);
        build/src/f6CDB0.o(.rodata);
        build/src/f6CDC0.o(.rodata);
        build/src/f6CF10_func_80102310.o(.rodata);
        build/src/f6D01C.o(.rodata);
        build/src/f6D020.o(.rodata);
        build/src/f6D190.o(.rodata);
        build/src/f6D190_func_801028E4.o(.rodata);
        build/src/f6D534.o(.rodata);
        build/src/f6D540_func_80102940.o(.rodata);
        build/src/f6D5E0.o(.rodata);
        build/src/f6D750.o(.rodata);
        build/src/f6DBE0.o(.rodata);
        build/src/f6DBE0_func_80103298.o(.rodata);
        build/src/f6DF10.o(.rodata);
        build/src/f6DFB0.o(.rodata);
        build/src/f6DFB0_func_80103404.o(.rodata);
        build/src/f6E04C.o(.rodata);
        build/src/f6E050_func_80103450.o(.rodata);
        build/src/f6E130.o(.rodata);
        build/src/f6E160.o(.rodata);
        build/src/f6E160_func_801036B4.o(.rodata);
        build/src/f6E31C.o(.rodata);
        build/src/f6E320.o(.rodata);
        build/src/f6E590_func_80103990.o(.rodata);
        build/src/f6E5BC.o(.rodata);
        build/src/f6E620_func_80103A20.o(.rodata);
        build/src/f6E7D8.o(.rodata);
        build/src/f6E7E0.o(.rodata);
        build/src/f6E860.o(.rodata);
        build/src/f6E900.o(.rodata);
        build/src/f6EC10_func_80104010.o(.rodata);
        build/src/f6EC78.o(.rodata);
        build/src/f6EC80_func_80104080.o(.rodata);
        build/src/f6EC80_func_801040F0.o(.rodata);
        build/src/f6ED5C.o(.rodata);
        build/src/f6ED60_func_80104160.o(.rodata);
        build/src/f6EDC8.o(.rodata);
        build/src/f6EDD0_func_801041D0.o(.rodata);
        build/src/f6EF14.o(.rodata);
        build/src/f6EF20_func_80104320.o(.rodata);
        build/src/f6EF20_func_80104470.o(.rodata);
        build/src/f6F1BC.o(.rodata);
        build/src/f6F1C0.o(.rodata);
        build/src/f6F1F0.o(.rodata);
        build/src/f6F1F0_func_80104610.o(.rodata);
        build/src/f6F1F0_func_80104690.o(.rodata);
        build/src/f6F1F0_func_801047AC.o(.rodata);
        build/src/f6F53C.o(.rodata);
        build/src/f6F580_func_80104980.o(.rodata);
        build/src/f6F580_func_801049D0.o(.rodata);
        build/src/f6F580_func_80104A10.o(.rodata);
        build/src/f6F580_func_80104A50.o(.rodata);
        build/src/f6F698.o(.rodata);
        build/src/f6F6A0_func_80104AA0.o(.rodata);
        build/src/f6F7C8.o(.rodata);
        build/src/f6F7D0_func_80104BD0.o(.rodata);
        build/src/f6F828.o(.rodata);
        build/src/f6F830.o(.rodata);
        build/src/f6F830_func_80104C50.o(.rodata);
        build/src/f6F8CC.o(.rodata);
        build/src/f6F8D0.o(.rodata);
        build/src/f6FB60_func_80104F60.o(.rodata);
        build/src/f6FDEC.o(.rodata);
        build/src/f6FDF0.o(.rodata);
        build/src/f6FDF0_func_801053E0.o(.rodata);
        build/src/f6FDF0_func_80105550.o(.rodata);
        build/src/f6FDF0_func_80105620.o(.rodata);
        build/src/f70314.o(.rodata);
        build/src/f70320_func_80105720.o(.rodata);
        build/src/f70384.o(.rodata);
        build/src/f70390.o(.rodata);
        build/src/f70570.o(.rodata);
        build/src/f709F0.o(.rodata);
        build/src/f71600.o(.rodata);
        build/src/f717E0.o(.rodata);
        build/src/f71990.o(.rodata);
        build/src/f71B30.o(.rodata);
        build/src/f720A0.o(.rodata);
        build/src/f722F0_func_801076F0.o(.rodata);
        build/src/f72374.o(.rodata);
        build/src/f723A0.o(.rodata);
        build/src/f727B0.o(.rodata);
        build/src/f72810_func_80107C10.o(.rodata);
        build/src/f72970.o(.rodata);
        build/src/f73120_func_80108520.o(.rodata);
        build/src/f731C4.o(.rodata);
        build/src/f731D0.o(.rodata);
        build/src/f731D0_tu_seq670.o(.rodata);
        build/src/f732AC.o(.rodata);
        build/src/f74430_tu_bank.o(.rodata);
        build/src/f74638.o(.rodata);
        build/src/f74680.o(.rodata);
        build/src/f746C0.o(.rodata);
        build/src/f74700.o(.rodata);
        build/src/f74700_func_8010A44C.o(.rodata);
        build/src/f751B4.o(.rodata);
        build/src/f751C0.o(.rodata);
        build/src/f75200.o(.rodata);
        build/src/f75240_tu_snd640.o(.rodata);
        build/src/f752CC.o(.rodata);
        build/src/f75240_tu_ac14.o(.rodata);
        build/src/f75948.o(.rodata);
        build/src/f75950.o(.rodata);
        build/src/f759F0.o(.rodata);
        build/src/f75A60_func_8010AE60.o(.rodata);
        build/src/f75AB8.o(.rodata);
        build/src/f75AC0.o(.rodata);
        build/src/f75B20_func_8010AF20.o(.rodata);
        build/src/f75B78.o(.rodata);
        build/src/f75B80.o(.rodata);
        build/src/f75BF0.o(.rodata);
        build/src/f75C40.o(.rodata);
        build/src/f75CB0_func_8010B1FC.o(.rodata);
        build/src/f75E44.o(.rodata);
        build/src/f75E50.o(.rodata);
        build/src/f75E70.o(.rodata);
        build/src/f75EF0.o(.rodata);
        build/src/f75F30_func_8010B330.o(.rodata);
        build/src/f75F70.o(.rodata);
        build/src/f76880_func_8010BC80.o(.rodata);
        build/src/f76880_func_8010BDD0.o(.rodata);
        build/src/f769F8.o(.rodata);
        build/src/f76A00.o(.rodata);
        build/src/f76A90_func_8010BE90.o(.rodata);
        build/src/f76BCC.o(.rodata);
        build/src/f76BD0_func_8010BFD0.o(.rodata);
        build/src/f76BD0_func_8010C05C.o(.rodata);
        build/src/f76BD0_func_8010C1D4.o(.rodata);
        build/src/f76BD0_func_8010C248.o(.rodata);
        build/src/f76FD0.o(.rodata);
        build/src/f76FE0.o(.rodata);
        build/src/f772E0.o(.rodata);
        build/src/f772F0.o(.rodata);
        build/src/f77300.o(.rodata);
        build/src/f77310.o(.rodata);
        build/src/f77620_func_8010CA20.o(.rodata);
        build/src/f77654.o(.rodata);
        build/src/f77660_func_8010CA60.o(.rodata);
        build/src/f776EC.o(.rodata);
        build/src/f776F0_func_8010CAF0.o(.rodata);
        build/src/f7771C.o(.rodata);
        build/src/f77720.o(.rodata);
        build/src/f777E0.o(.rodata);
        build/src/f77800.o(.rodata);
        build/src/f77800_func_8010CC10.o(.rodata);
        build/src/f77800_func_8010CC60.o(.rodata);
        build/src/f778AC.o(.rodata);
        build/src/f778B0.o(.rodata);
        build/src/f77910_func_8010CD10.o(.rodata);
        build/src/f77964.o(.rodata);
        build/src/f77970.o(.rodata);
        build/src/f77970_func_8010D0F0.o(.rodata);
        build/src/f77970_func_8010D1D0.o(.rodata);
        build/src/f77FF4.o(.rodata);
        build/src/f78000_func_8010D890.o(.rodata);
        build/src/f78514.o(.rodata);
        build/src/f78520_func_8010D920.o(.rodata);
        build/src/f785F4.o(.rodata);
        build/src/f78600.o(.rodata);
        build/src/f786B0.o(.rodata);
        build/src/f792F0.o(.rodata);
        build/src/f79540.o(.rodata);
        build/src/f79770.o(.rodata);
        build/src/f797F0.o(.rodata);
        build/src/f79A20.o(.rodata);
        build/src/f79B90.o(.rodata);
        build/src/f79BA0.o(.rodata);
        build/src/f79BA0_func_8010F08C.o(.rodata);
        build/src/f79D14.o(.rodata);
        build/src/f79BA0_func_8010F1BC.o(.rodata);
        build/src/f79E60.o(.rodata);
        build/src/f7A340_func_8010F740.o(.rodata);
        build/src/f7A3D8.o(.rodata);
        build/src/f7A3E0.o(.rodata);
        build/src/f7A3E0_func_8010F810.o(.rodata);
        build/src/f7A530.o(.rodata);
        build/src/f7B16C.o(.rodata);
        build/src/f7B380.o(.rodata);
        build/src/f7B380_tu_auxddc.o(.rodata);
        build/src/f7BA8C.o(.rodata);
        build/src/f7BFE0.o(.rodata);
        build/src/f7BFE0_func_80111410.o(.rodata);
        build/src/f7C0E8.o(.rodata);
        build/src/f7C0F0.o(.rodata);
        build/src/f7C0F0_func_801115B0.o(.rodata);
        build/src/f7C1E0.o(.rodata);
        build/src/f7C0F0_func_80111C88.o(.rodata);
        build/src/f7C930.o(.rodata);
        build/src/f7C0F0_tu_cseq11e7c.o(.rodata);
        build/src/f7CAF4.o(.rodata);
        build/src/f7C0F0_func_80112020.o(.rodata);
        build/src/f7CD1C.o(.rodata);
        build/src/f7DE60.o(.rodata);
        build/src/f7DF30_func_80113330.o(.rodata);
        build/src/f7DFE0.o(.rodata);
        build/src/f7E080.o(.rodata);
        build/src/f7E110_func_80113510.o(.rodata);
        build/src/f7E1F8.o(.rodata);
        build/src/f7E340.o(.rodata);
        build/src/f7E480.o(.rodata);
        build/src/f7E510.o(.rodata);
        build/src/f7E5B0.o(.rodata);
        build/src/f7E640.o(.rodata);
        build/src/f7E640_func_80114130.o(.rodata);
        build/src/f7EE34.o(.rodata);
        build/src/f7EE40.o(.rodata);
        build/src/f7EE50_func_80114250.o(.rodata);
        build/src/f7EE7C.o(.rodata);
        build/src/f7EE80_func_80114280.o(.rodata);
        build/src/f7EED8.o(.rodata);
        build/src/f7EEE0_func_801142E0.o(.rodata);
        build/src/f7EEE0_func_80114470.o(.rodata);
        build/src/f7F204.o(.rodata);
        build/src/f7F210_func_80114610.o(.rodata);
        build/src/f7F25C.o(.rodata);
        build/src/f7F260_func_80114660.o(.rodata);
        build/src/f7F2AC.o(.rodata);
        build/src/f7F2B0.o(.rodata);
        build/src/f7F3D0_func_801147D0.o(.rodata);
        build/src/f7F3D0_func_80114970.o(.rodata);
        build/src/f7F3D0_func_80114A40.o(.rodata);
        build/src/f7F710.o(.rodata);
        build/src/f7F730.o(.rodata);
        build/src/f7F730_func_80114BD8.o(.rodata);
        build/src/f7F890.o(.rodata);
        build/src/f7F730_func_80114E18.o(.rodata);
        build/src/f7FBA4.o(.rodata);
        build/src/f80024.o(.rodata);
        build/src/f80380.o(.rodata);
        build/src/f80400_tu_midi58.o(.rodata);
        build/src/f80400_tu_midi15.o(.rodata);
        build/src/f80A20.o(.rodata);
        build/src/f80AD0.o(.rodata);
        build/src/f80B10.o(.rodata);
        build/src/f80B60.o(.rodata);
        build/src/f80BD0.o(.rodata);
        build/src/f80CA0.o(.rodata);
        . = ALIGN(., 16);
        main_RODATA_END = .;
        main_RODATA_SIZE = ABSOLUTE(main_RODATA_END - main_RODATA_START);
    }
    main_bss_VRAM = ADDR(.main_bss);
    .main_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        main_BSS_START = .;
        build/asm/data/A9BE0.bss.o(.bss);
        . = ALIGN(., 16);
        main_BSS_END = .;
        main_BSS_SIZE = ABSOLUTE(main_BSS_END - main_BSS_START);
    }
    __romPos += SIZEOF(.main);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    main_ROM_END = __romPos;
    main_VRAM_END = .;

    overlay1_ROM_START = __romPos;
    overlay1_VRAM = ADDR(.overlay1);
    .overlay1 0x80315DE0 : AT(overlay1_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay1_TEXT_START = .;
        build/src/ov1_func_80315DE0.o(.text);
        build/src/ov1_A9DD8.o(.text);
        build/src/ov1_func_80319E20.o(.text);
        build/src/ov1_ADD78.o(.text);
        build/src/ov1_func_8031D148.o(.text);
        build/src/ov1_B107C.o(.text);
        build/src/ov1_func_8031EEE8.o(.text);
        build/src/ov1_B2DC8.o(.text);
        build/src/ov1_func_80324114.o(.text);
        build/src/ov1_B8190.o(.text);
        build/src/ov1_func_803270A0.o(.text);
        build/src/ov1_BB2D8.o(.text);
        build/src/ov1_func_803279F8.o(.text);
        build/src/ov1_BBA88.o(.text);
        build/src/ov1_func_8032E818.o(.text);
        build/src/ov1_C2828.o(.text);
        build/src/ov1_func_80336140.o(.text);
        build/src/ov1_CA1B4.o(.text);
        build/src/ov1_func_8033DA54.o(.text);
        build/src/ov1_D1CA0.o(.text);
        build/src/ov1_func_803400D0.o(.text);
        build/src/ov1_D40CC.o(.text);
        build/src/ov1_func_80340890.o(.text);
        build/src/ov1_D4980.o(.text);
        build/src/ov1_func_803454F0.o(.text);
        build/src/ov1_D99C4.o(.text);
        build/src/ov1_func_8034B358.o(.text);
        build/src/ov1_DF264.o(.text);
        build/src/ov1_func_8034B670.o(.text);
        build/src/ov1_DF79C.o(.text);
        build/src/ov1_func_8034CA68.o(.text);
        build/src/ov1_E0BCC.o(.text);
        build/src/ov1_func_8034D48C.o(.text);
        build/src/ov1_E1304.o(.text);
        build/src/ov1_func_8034D570.o(.text);
        build/src/ov1_E1518.o(.text);
        build/src/ov1_E4708.o(.text);
        . = . + 8;
        build/src/ov1_E4710.o(.text);
        . = ALIGN(., 16);
        overlay1_TEXT_END = .;
        overlay1_TEXT_SIZE = ABSOLUTE(overlay1_TEXT_END - overlay1_TEXT_START);
        overlay1_DATA_START = .;
        build/src/ov1_func_80315DE0.o(.data);
        build/src/ov1_A9DD8.o(.data);
        build/src/ov1_func_80319E20.o(.data);
        build/src/ov1_ADD78.o(.data);
        build/src/ov1_func_8031D148.o(.data);
        build/src/ov1_B107C.o(.data);
        build/src/ov1_func_8031EEE8.o(.data);
        build/src/ov1_B2DC8.o(.data);
        build/src/ov1_func_80324114.o(.data);
        build/src/ov1_B8190.o(.data);
        build/src/ov1_func_803270A0.o(.data);
        build/src/ov1_BB2D8.o(.data);
        build/src/ov1_func_803279F8.o(.data);
        build/src/ov1_BBA88.o(.data);
        build/src/ov1_func_8032E818.o(.data);
        build/src/ov1_C2828.o(.data);
        build/src/ov1_func_80336140.o(.data);
        build/src/ov1_CA1B4.o(.data);
        build/src/ov1_func_8033DA54.o(.data);
        build/src/ov1_D1CA0.o(.data);
        build/src/ov1_func_803400D0.o(.data);
        build/src/ov1_D40CC.o(.data);
        build/src/ov1_func_80340890.o(.data);
        build/src/ov1_D4980.o(.data);
        build/src/ov1_func_803454F0.o(.data);
        build/src/ov1_D99C4.o(.data);
        build/src/ov1_func_8034B358.o(.data);
        build/src/ov1_DF264.o(.data);
        build/src/ov1_func_8034B670.o(.data);
        build/src/ov1_DF79C.o(.data);
        build/src/ov1_func_8034CA68.o(.data);
        build/src/ov1_E0BCC.o(.data);
        build/src/ov1_func_8034D48C.o(.data);
        build/src/ov1_E1304.o(.data);
        build/src/ov1_func_8034D570.o(.data);
        build/src/ov1_E1518.o(.data);
        build/src/ov1_E4708.o(.data);
        build/src/ov1_E4710.o(.data);
        build/asm/data/E5360.data.o(.data);
        build/src/ov1_func_80315DE0.o(.rodata);
        build/asm/data/rodata_func_80315FD8.data.o(.data);
        build/asm/data/rodata_func_803174D8.data.o(.data);
        build/asm/data/rodata_func_80318A6C.data.o(.data);
        build/asm/data/rodata_func_803193B0.data.o(.data);
        build/src/ov1_func_80319E20.o(.rodata);
        build/asm/data/rodata_func_8031A564.data.o(.data);
        build/src/ov1_func_8031D148.o(.rodata);
        build/asm/data/rodata_func_8031D9D4.data.o(.data);
        build/src/ov1_func_8031EEE8.o(.rodata);
        build/asm/data/rodata_func_8031F6C0.data.o(.data);
        build/src/ov1_func_80324114.o(.rodata);
        build/asm/data/rodata_func_803248FC.data.o(.data);
        build/src/ov1_func_803270A0.o(.rodata);
        build/src/ov1_func_803279F8.o(.rodata);
        build/asm/data/rodata_func_8032CA94.data.o(.data);
        build/src/ov1_func_8032E818.o(.rodata);
        build/asm/data/rodata_func_803304F4.data.o(.data);
        build/asm/data/rodata_func_80330EC4.data.o(.data);
        build/asm/data/rodata_func_803326B0.data.o(.data);
        build/asm/data/rodata_func_80332BFC.data.o(.data);
        build/asm/data/rodata_func_80333798.data.o(.data);
        build/asm/data/rodata_func_80333D80.data.o(.data);
        build/asm/data/rodata_func_803349D4.data.o(.data);
        build/src/ov1_func_80336140.o(.rodata);
        build/src/ov1_func_8033DA54.o(.rodata);
        build/asm/data/rodata_func_8033E8C4.data.o(.data);
        build/asm/data/EC714.data.o(.data);
        build/src/ov1_func_803400D0.o(.rodata);
        build/src/ov1_func_80340890.o(.rodata);
        build/src/ov1_func_803454F0.o(.rodata);
        build/asm/data/rodata_func_80346C14.data.o(.data);
        build/asm/data/rodata_func_8034725C.data.o(.data);
        build/asm/data/rodata_func_8034A8A4.data.o(.data);
        build/src/ov1_func_8034B358.o(.rodata);
        build/src/ov1_func_8034B670.o(.rodata);
        build/asm/data/rodata_func_8034C404.data.o(.data);
        build/src/ov1_func_8034CA68.o(.rodata);
        build/src/ov1_func_8034D48C.o(.rodata);
        build/src/ov1_func_8034D570.o(.rodata);
        build/asm/data/rodata_func_8034D9B0.data.o(.data);
        build/asm/data/ECB20.data.o(.data);
        . = ALIGN(., 16);
        overlay1_DATA_END = .;
        overlay1_DATA_SIZE = ABSOLUTE(overlay1_DATA_END - overlay1_DATA_START);
        overlay1_RODATA_START = .;
        build/src/ov1_A9DD8.o(.rodata);
        build/src/ov1_ADD78.o(.rodata);
        build/src/ov1_B107C.o(.rodata);
        build/src/ov1_B2DC8.o(.rodata);
        build/src/ov1_B8190.o(.rodata);
        build/src/ov1_BB2D8.o(.rodata);
        build/src/ov1_BBA88.o(.rodata);
        build/src/ov1_C2828.o(.rodata);
        build/src/ov1_CA1B4.o(.rodata);
        build/src/ov1_D1CA0.o(.rodata);
        build/src/ov1_D40CC.o(.rodata);
        build/src/ov1_D4980.o(.rodata);
        build/src/ov1_D99C4.o(.rodata);
        build/src/ov1_DF264.o(.rodata);
        build/src/ov1_DF79C.o(.rodata);
        build/src/ov1_E0BCC.o(.rodata);
        build/src/ov1_E1304.o(.rodata);
        build/src/ov1_E1518.o(.rodata);
        build/src/ov1_E4708.o(.rodata);
        build/src/ov1_E4710.o(.rodata);
        . = ALIGN(., 16);
        overlay1_RODATA_END = .;
        overlay1_RODATA_SIZE = ABSOLUTE(overlay1_RODATA_END - overlay1_RODATA_START);
    }
    overlay1_bss_VRAM = ADDR(.overlay1_bss);
    .overlay1_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay1_BSS_START = .;
        build/asm/data/EE580.bss.o(.bss);
        . = ALIGN(., 16);
        overlay1_BSS_END = .;
        overlay1_BSS_SIZE = ABSOLUTE(overlay1_BSS_END - overlay1_BSS_START);
    }
    __romPos += SIZEOF(.overlay1);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay1_ROM_END = __romPos;
    overlay1_VRAM_END = .;

    overlay0_ROM_START = __romPos;
    overlay0_VRAM = ADDR(.overlay0);
    .overlay0 0x803659F0 : AT(overlay0_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay0_TEXT_START = .;
        build/src/ov0.o(.text);
        build/src/ov0_func_80367734.o(.text);
        build/src/ov0_F0520.o(.text);
        build/src/ov0_func_8036AF7C.o(.text);
        build/src/ov0_F406C.o(.text);
        build/src/ov0_func_8036D934.o(.text);
        build/src/ov0_F65E0.o(.text);
        build/src/ov0_func_8036F29C.o(.text);
        build/src/ov0_F8040.o(.text);
        build/src/ov0_func_8036FEF8.o(.text);
        build/src/ov0_func_80370010.o(.text);
        build/src/ov0_F8CB8.o(.text);
        build/src/ov0_func_80370B40.o(.text);
        build/src/ov0_F9710.o(.text);
        build/src/ov0_func_8037263C.o(.text);
        . = ALIGN(., 16);
        overlay0_TEXT_END = .;
        overlay0_TEXT_SIZE = ABSOLUTE(overlay0_TEXT_END - overlay0_TEXT_START);
        overlay0_DATA_START = .;
        build/src/ov0.o(.data);
        build/src/ov0_func_80367734.o(.data);
        build/src/ov0_F0520.o(.data);
        build/src/ov0_func_8036AF7C.o(.data);
        build/src/ov0_F406C.o(.data);
        build/src/ov0_func_8036D934.o(.data);
        build/src/ov0_F65E0.o(.data);
        build/src/ov0_func_8036F29C.o(.data);
        build/src/ov0_F8040.o(.data);
        build/src/ov0_func_8036FEF8.o(.data);
        build/src/ov0_func_80370010.o(.data);
        build/src/ov0_F8CB8.o(.data);
        build/src/ov0_func_80370B40.o(.data);
        build/src/ov0_F9710.o(.data);
        build/src/ov0_func_8037263C.o(.data);
        build/asm/data/FB3F0.data.o(.data);
        build/asm/data/rodata_func_803659F0.data.o(.data);
        build/src/ov0_func_80367734.o(.rodata);
        build/asm/data/FCCBC.data.o(.data);
        build/asm/data/rodata_func_80368E74.data.o(.data);
        build/asm/data/rodata_func_803692C0.data.o(.data);
        build/asm/data/rodata_func_80369F48.data.o(.data);
        build/asm/data/rodata_func_8036A464.data.o(.data);
        build/asm/data/rodata_func_8036A958.data.o(.data);
        build/src/ov0_func_8036AF7C.o(.rodata);
        build/asm/data/rodata_func_8036B4DC.data.o(.data);
        build/src/ov0_func_8036D934.o(.rodata);
        build/asm/data/FCE40.data.o(.data);
        build/src/ov0_func_8036FEF8.o(.rodata);
        build/src/ov0_func_80370010.o(.rodata);
        build/asm/data/FE4E4.data.o(.data);
        build/asm/data/rodata_func_80370EFC.data.o(.data);
        . = ALIGN(., 16);
        overlay0_DATA_END = .;
        overlay0_DATA_SIZE = ABSOLUTE(overlay0_DATA_END - overlay0_DATA_START);
        overlay0_RODATA_START = .;
        build/src/ov0.o(.rodata);
        build/src/ov0_F0520.o(.rodata);
        build/src/ov0_F406C.o(.rodata);
        build/src/ov0_F65E0.o(.rodata);
        build/src/ov0_func_8036F29C.o(.rodata);
        build/src/ov0_F8040.o(.rodata);
        build/src/ov0_F8CB8.o(.rodata);
        build/src/ov0_func_80370B40.o(.rodata);
        build/src/ov0_F9710.o(.rodata);
        build/src/ov0_func_8037263C.o(.rodata);
        . = ALIGN(., 16);
        overlay0_RODATA_END = .;
        overlay0_RODATA_SIZE = ABSOLUTE(overlay0_RODATA_END - overlay0_RODATA_START);
    }
    overlay0_bss_VRAM = ADDR(.overlay0_bss);
    .overlay0_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay0_BSS_START = .;
        build/asm/data/FE810.bss.o(.bss);
        . = ALIGN(., 16);
        overlay0_BSS_END = .;
        overlay0_BSS_SIZE = ABSOLUTE(overlay0_BSS_END - overlay0_BSS_START);
    }
    __romPos += SIZEOF(.overlay0);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay0_ROM_END = __romPos;
    overlay0_VRAM_END = .;

    overlay5_ROM_START = __romPos;
    overlay5_VRAM = ADDR(.overlay5);
    .overlay5 0x803AE800 : AT(overlay5_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay5_TEXT_START = .;
        build/src/ov5_func_803AE800.o(.text);
        build/src/ov5_FE8FC.o(.text);
        build/src/ov5_func_803B01FC.o(.text);
        . = ALIGN(., 16);
        overlay5_TEXT_END = .;
        overlay5_TEXT_SIZE = ABSOLUTE(overlay5_TEXT_END - overlay5_TEXT_START);
        overlay5_DATA_START = .;
        build/src/ov5_func_803AE800.o(.data);
        build/src/ov5_FE8FC.o(.data);
        build/src/ov5_func_803B01FC.o(.data);
        build/asm/data/100280.data.o(.data);
        build/src/ov5_func_803AE800.o(.rodata);
        build/asm/data/100328.data.o(.data);
        . = ALIGN(., 16);
        overlay5_DATA_END = .;
        overlay5_DATA_SIZE = ABSOLUTE(overlay5_DATA_END - overlay5_DATA_START);
        overlay5_RODATA_START = .;
        build/src/ov5_FE8FC.o(.rodata);
        build/src/ov5_func_803B01FC.o(.rodata);
        . = ALIGN(., 16);
        overlay5_RODATA_END = .;
        overlay5_RODATA_SIZE = ABSOLUTE(overlay5_RODATA_END - overlay5_RODATA_START);
    }
    overlay5_bss_VRAM = ADDR(.overlay5_bss);
    .overlay5_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay5_BSS_START = .;
        build/asm/data/100330.bss.o(.bss);
        . = ALIGN(., 16);
        overlay5_BSS_END = .;
        overlay5_BSS_SIZE = ABSOLUTE(overlay5_BSS_END - overlay5_BSS_START);
    }
    __romPos += SIZEOF(.overlay5);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay5_ROM_END = __romPos;
    overlay5_VRAM_END = .;

    overlay4_ROM_START = __romPos;
    overlay4_VRAM = ADDR(.overlay4);
    .overlay4 0x803B1C00 : AT(overlay4_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay4_TEXT_START = .;
        build/src/ov4.o(.text);
        . = ALIGN(., 16);
        overlay4_TEXT_END = .;
        overlay4_TEXT_SIZE = ABSOLUTE(overlay4_TEXT_END - overlay4_TEXT_START);
        overlay4_DATA_START = .;
        build/src/ov4.o(.data);
        build/asm/data/100440.data.o(.data);
        . = ALIGN(., 16);
        overlay4_DATA_END = .;
        overlay4_DATA_SIZE = ABSOLUTE(overlay4_DATA_END - overlay4_DATA_START);
        overlay4_RODATA_START = .;
        build/src/ov4.o(.rodata);
        . = ALIGN(., 16);
        overlay4_RODATA_END = .;
        overlay4_RODATA_SIZE = ABSOLUTE(overlay4_RODATA_END - overlay4_RODATA_START);
    }
    overlay4_bss_VRAM = ADDR(.overlay4_bss);
    .overlay4_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay4_BSS_START = .;
        build/asm/data/102610.bss.o(.bss);
        . = ALIGN(., 16);
        overlay4_BSS_END = .;
        overlay4_BSS_SIZE = ABSOLUTE(overlay4_BSS_END - overlay4_BSS_START);
    }
    __romPos += SIZEOF(.overlay4);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay4_ROM_END = __romPos;
    overlay4_VRAM_END = .;

    joint_anim_chunks_ROM_START = __romPos;
    joint_anim_chunks_VRAM = ADDR(.joint_anim_chunks);
    .joint_anim_chunks overlay4_VRAM_END : AT(joint_anim_chunks_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        joint_anim_chunks_DATA_START = .;
        build/generated/joint_anim_chunks_data.o(.data);
        joint_anim_chunks_DATA_END = .;
        joint_anim_chunks_DATA_SIZE = ABSOLUTE(joint_anim_chunks_DATA_END - joint_anim_chunks_DATA_START);
    }
    __romPos += SIZEOF(.joint_anim_chunks);
    joint_anim_chunks_ROM_END = __romPos;
    joint_anim_chunks_VRAM_END = .;

    asset_pool_ROM_START = __romPos;
    asset_pool_VRAM = ADDR(.asset_pool);
    .asset_pool joint_anim_chunks_VRAM_END : AT(asset_pool_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        asset_pool_DATA_START = .;
        build/assets/asset_pool.o(.data);
        asset_pool_DATA_END = .;
        asset_pool_DATA_SIZE = ABSOLUTE(asset_pool_DATA_END - asset_pool_DATA_START);
    }
    __romPos += SIZEOF(.asset_pool);
    asset_pool_ROM_END = __romPos;
    asset_pool_VRAM_END = .;

    stage_chunks_ROM_START = __romPos;
    stage_chunks_VRAM = ADDR(.stage_chunks);
    .stage_chunks asset_pool_VRAM_END : AT(stage_chunks_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        stage_chunks_DATA_START = .;
        build/generated/stage_chunks_data.o(.data);
        stage_chunks_DATA_END = .;
        stage_chunks_DATA_SIZE = ABSOLUTE(stage_chunks_DATA_END - stage_chunks_DATA_START);
    }
    __romPos += SIZEOF(.stage_chunks);
    stage_chunks_ROM_END = __romPos;
    stage_chunks_VRAM_END = .;

    asset_pool_mid_ROM_START = __romPos;
    asset_pool_mid_VRAM = ADDR(.asset_pool_mid);
    .asset_pool_mid stage_chunks_VRAM_END : AT(asset_pool_mid_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        asset_pool_mid_DATA_START = .;
        build/assets/asset_pool_mid.o(.data);
        asset_pool_mid_DATA_END = .;
        asset_pool_mid_DATA_SIZE = ABSOLUTE(asset_pool_mid_DATA_END - asset_pool_mid_DATA_START);
    }
    __romPos += SIZEOF(.asset_pool_mid);
    asset_pool_mid_ROM_END = __romPos;
    asset_pool_mid_VRAM_END = .;

    geometry_chunks_ROM_START = __romPos;
    geometry_chunks_VRAM = ADDR(.geometry_chunks);
    .geometry_chunks asset_pool_mid_VRAM_END : AT(geometry_chunks_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        geometry_chunks_DATA_START = .;
        build/generated/geometry_chunks_data.o(.data);
        geometry_chunks_DATA_END = .;
        geometry_chunks_DATA_SIZE = ABSOLUTE(geometry_chunks_DATA_END - geometry_chunks_DATA_START);
    }
    __romPos += SIZEOF(.geometry_chunks);
    geometry_chunks_ROM_END = __romPos;
    geometry_chunks_VRAM_END = .;

    effect_chunks_ROM_START = __romPos;
    effect_chunks_VRAM = ADDR(.effect_chunks);
    .effect_chunks geometry_chunks_VRAM_END : AT(effect_chunks_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        effect_chunks_DATA_START = .;
        build/generated/effect_chunks_data.o(.data);
        effect_chunks_DATA_END = .;
        effect_chunks_DATA_SIZE = ABSOLUTE(effect_chunks_DATA_END - effect_chunks_DATA_START);
    }
    __romPos += SIZEOF(.effect_chunks);
    effect_chunks_ROM_END = __romPos;
    effect_chunks_VRAM_END = .;

    asset_pool_tail_ROM_START = __romPos;
    asset_pool_tail_VRAM = ADDR(.asset_pool_tail);
    .asset_pool_tail effect_chunks_VRAM_END : AT(asset_pool_tail_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        asset_pool_tail_DATA_START = .;
        build/assets/asset_pool_tail.o(.data);
        asset_pool_tail_DATA_END = .;
        asset_pool_tail_DATA_SIZE = ABSOLUTE(asset_pool_tail_DATA_END - asset_pool_tail_DATA_START);
    }
    __romPos += SIZEOF(.asset_pool_tail);
    asset_pool_tail_ROM_END = __romPos;
    asset_pool_tail_VRAM_END = .;

    overlay6_ROM_START = __romPos;
    overlay6_VRAM = ADDR(.overlay6);
    .overlay6 0x803AE800 : AT(overlay6_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay6_TEXT_START = .;
        build/src/ov6.o(.text);
        . = ALIGN(., 16);
        overlay6_TEXT_END = .;
        overlay6_TEXT_SIZE = ABSOLUTE(overlay6_TEXT_END - overlay6_TEXT_START);
        overlay6_DATA_START = .;
        build/src/ov6.o(.data);
        build/generated/char_data_ov6.o(.data);
        . = ALIGN(., 16);
        overlay6_DATA_END = .;
        overlay6_DATA_SIZE = ABSOLUTE(overlay6_DATA_END - overlay6_DATA_START);
        overlay6_RODATA_START = .;
        build/src/ov6.o(.rodata);
        . = ALIGN(., 16);
        overlay6_RODATA_END = .;
        overlay6_RODATA_SIZE = ABSOLUTE(overlay6_RODATA_END - overlay6_RODATA_START);
    }
    overlay6_bss_VRAM = ADDR(.overlay6_bss);
    .overlay6_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay6_BSS_START = .;
        build/asm/data/B97010.bss.o(.bss);
        . = ALIGN(., 16);
        overlay6_BSS_END = .;
        overlay6_BSS_SIZE = ABSOLUTE(overlay6_BSS_END - overlay6_BSS_START);
    }
    __romPos += SIZEOF(.overlay6);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay6_ROM_END = __romPos;
    overlay6_VRAM_END = .;

    overlay7_ROM_START = __romPos;
    overlay7_VRAM = ADDR(.overlay7);
    .overlay7 0x803B1C00 : AT(overlay7_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay7_TEXT_START = .;
        build/src/ov7.o(.text);
        . = ALIGN(., 16);
        overlay7_TEXT_END = .;
        overlay7_TEXT_SIZE = ABSOLUTE(overlay7_TEXT_END - overlay7_TEXT_START);
        overlay7_DATA_START = .;
        build/src/ov7.o(.data);
        build/generated/char_data_ov7.o(.data);
        . = ALIGN(., 16);
        overlay7_DATA_END = .;
        overlay7_DATA_SIZE = ABSOLUTE(overlay7_DATA_END - overlay7_DATA_START);
        overlay7_RODATA_START = .;
        build/src/ov7.o(.rodata);
        . = ALIGN(., 16);
        overlay7_RODATA_END = .;
        overlay7_RODATA_SIZE = ABSOLUTE(overlay7_RODATA_END - overlay7_RODATA_START);
    }
    overlay7_bss_VRAM = ADDR(.overlay7_bss);
    .overlay7_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay7_BSS_START = .;
        build/asm/data/B9A130.bss.o(.bss);
        . = ALIGN(., 16);
        overlay7_BSS_END = .;
        overlay7_BSS_SIZE = ABSOLUTE(overlay7_BSS_END - overlay7_BSS_START);
    }
    __romPos += SIZEOF(.overlay7);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay7_ROM_END = __romPos;
    overlay7_VRAM_END = .;

    overlay8_ROM_START = __romPos;
    overlay8_VRAM = ADDR(.overlay8);
    .overlay8 0x803AE800 : AT(overlay8_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay8_TEXT_START = .;
        build/src/ov8.o(.text);
        . = ALIGN(., 16);
        overlay8_TEXT_END = .;
        overlay8_TEXT_SIZE = ABSOLUTE(overlay8_TEXT_END - overlay8_TEXT_START);
        overlay8_DATA_START = .;
        build/src/ov8.o(.data);
        build/generated/char_data_ov8.o(.data);
        . = ALIGN(., 16);
        overlay8_DATA_END = .;
        overlay8_DATA_SIZE = ABSOLUTE(overlay8_DATA_END - overlay8_DATA_START);
        overlay8_RODATA_START = .;
        build/src/ov8.o(.rodata);
        . = ALIGN(., 16);
        overlay8_RODATA_END = .;
        overlay8_RODATA_SIZE = ABSOLUTE(overlay8_RODATA_END - overlay8_RODATA_START);
    }
    overlay8_bss_VRAM = ADDR(.overlay8_bss);
    .overlay8_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay8_BSS_START = .;
        build/asm/data/B9CB60.bss.o(.bss);
        . = ALIGN(., 16);
        overlay8_BSS_END = .;
        overlay8_BSS_SIZE = ABSOLUTE(overlay8_BSS_END - overlay8_BSS_START);
    }
    __romPos += SIZEOF(.overlay8);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay8_ROM_END = __romPos;
    overlay8_VRAM_END = .;

    overlay9_ROM_START = __romPos;
    overlay9_VRAM = ADDR(.overlay9);
    .overlay9 0x803B1C00 : AT(overlay9_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay9_TEXT_START = .;
        build/src/ov9.o(.text);
        . = ALIGN(., 16);
        overlay9_TEXT_END = .;
        overlay9_TEXT_SIZE = ABSOLUTE(overlay9_TEXT_END - overlay9_TEXT_START);
        overlay9_DATA_START = .;
        build/src/ov9.o(.data);
        build/generated/char_data_ov9.o(.data);
        . = ALIGN(., 16);
        overlay9_DATA_END = .;
        overlay9_DATA_SIZE = ABSOLUTE(overlay9_DATA_END - overlay9_DATA_START);
        overlay9_RODATA_START = .;
        build/src/ov9.o(.rodata);
        . = ALIGN(., 16);
        overlay9_RODATA_END = .;
        overlay9_RODATA_SIZE = ABSOLUTE(overlay9_RODATA_END - overlay9_RODATA_START);
    }
    overlay9_bss_VRAM = ADDR(.overlay9_bss);
    .overlay9_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay9_BSS_START = .;
        build/asm/data/B9F590.bss.o(.bss);
        . = ALIGN(., 16);
        overlay9_BSS_END = .;
        overlay9_BSS_SIZE = ABSOLUTE(overlay9_BSS_END - overlay9_BSS_START);
    }
    __romPos += SIZEOF(.overlay9);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay9_ROM_END = __romPos;
    overlay9_VRAM_END = .;

    overlay10_ROM_START = __romPos;
    overlay10_VRAM = ADDR(.overlay10);
    .overlay10 0x803AE800 : AT(overlay10_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay10_TEXT_START = .;
        build/src/ov10.o(.text);
        . = ALIGN(., 16);
        overlay10_TEXT_END = .;
        overlay10_TEXT_SIZE = ABSOLUTE(overlay10_TEXT_END - overlay10_TEXT_START);
        overlay10_DATA_START = .;
        build/src/ov10.o(.data);
        build/generated/char_data_ov10.o(.data);
        . = ALIGN(., 16);
        overlay10_DATA_END = .;
        overlay10_DATA_SIZE = ABSOLUTE(overlay10_DATA_END - overlay10_DATA_START);
        overlay10_RODATA_START = .;
        build/src/ov10.o(.rodata);
        . = ALIGN(., 16);
        overlay10_RODATA_END = .;
        overlay10_RODATA_SIZE = ABSOLUTE(overlay10_RODATA_END - overlay10_RODATA_START);
    }
    overlay10_bss_VRAM = ADDR(.overlay10_bss);
    .overlay10_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay10_BSS_START = .;
        build/asm/data/BA26A0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay10_BSS_END = .;
        overlay10_BSS_SIZE = ABSOLUTE(overlay10_BSS_END - overlay10_BSS_START);
    }
    __romPos += SIZEOF(.overlay10);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay10_ROM_END = __romPos;
    overlay10_VRAM_END = .;

    overlay11_ROM_START = __romPos;
    overlay11_VRAM = ADDR(.overlay11);
    .overlay11 0x803B1C00 : AT(overlay11_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay11_TEXT_START = .;
        build/src/ov11.o(.text);
        . = ALIGN(., 16);
        overlay11_TEXT_END = .;
        overlay11_TEXT_SIZE = ABSOLUTE(overlay11_TEXT_END - overlay11_TEXT_START);
        overlay11_DATA_START = .;
        build/src/ov11.o(.data);
        build/generated/char_data_ov11.o(.data);
        . = ALIGN(., 16);
        overlay11_DATA_END = .;
        overlay11_DATA_SIZE = ABSOLUTE(overlay11_DATA_END - overlay11_DATA_START);
        overlay11_RODATA_START = .;
        build/src/ov11.o(.rodata);
        . = ALIGN(., 16);
        overlay11_RODATA_END = .;
        overlay11_RODATA_SIZE = ABSOLUTE(overlay11_RODATA_END - overlay11_RODATA_START);
    }
    overlay11_bss_VRAM = ADDR(.overlay11_bss);
    .overlay11_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay11_BSS_START = .;
        build/asm/data/BA57B0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay11_BSS_END = .;
        overlay11_BSS_SIZE = ABSOLUTE(overlay11_BSS_END - overlay11_BSS_START);
    }
    __romPos += SIZEOF(.overlay11);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay11_ROM_END = __romPos;
    overlay11_VRAM_END = .;

    overlay12_ROM_START = __romPos;
    overlay12_VRAM = ADDR(.overlay12);
    .overlay12 0x803AE800 : AT(overlay12_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay12_TEXT_START = .;
        build/src/ov12.o(.text);
        . = ALIGN(., 16);
        overlay12_TEXT_END = .;
        overlay12_TEXT_SIZE = ABSOLUTE(overlay12_TEXT_END - overlay12_TEXT_START);
        overlay12_DATA_START = .;
        build/src/ov12.o(.data);
        build/generated/char_data_ov12.o(.data);
        . = ALIGN(., 16);
        overlay12_DATA_END = .;
        overlay12_DATA_SIZE = ABSOLUTE(overlay12_DATA_END - overlay12_DATA_START);
        overlay12_RODATA_START = .;
        build/src/ov12.o(.rodata);
        . = ALIGN(., 16);
        overlay12_RODATA_END = .;
        overlay12_RODATA_SIZE = ABSOLUTE(overlay12_RODATA_END - overlay12_RODATA_START);
    }
    overlay12_bss_VRAM = ADDR(.overlay12_bss);
    .overlay12_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay12_BSS_START = .;
        build/asm/data/BA8470.bss.o(.bss);
        . = ALIGN(., 16);
        overlay12_BSS_END = .;
        overlay12_BSS_SIZE = ABSOLUTE(overlay12_BSS_END - overlay12_BSS_START);
    }
    __romPos += SIZEOF(.overlay12);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay12_ROM_END = __romPos;
    overlay12_VRAM_END = .;

    overlay13_ROM_START = __romPos;
    overlay13_VRAM = ADDR(.overlay13);
    .overlay13 0x803B1C00 : AT(overlay13_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay13_TEXT_START = .;
        build/src/ov13.o(.text);
        . = ALIGN(., 16);
        overlay13_TEXT_END = .;
        overlay13_TEXT_SIZE = ABSOLUTE(overlay13_TEXT_END - overlay13_TEXT_START);
        overlay13_DATA_START = .;
        build/src/ov13.o(.data);
        build/generated/char_data_ov13.o(.data);
        . = ALIGN(., 16);
        overlay13_DATA_END = .;
        overlay13_DATA_SIZE = ABSOLUTE(overlay13_DATA_END - overlay13_DATA_START);
        overlay13_RODATA_START = .;
        build/src/ov13.o(.rodata);
        . = ALIGN(., 16);
        overlay13_RODATA_END = .;
        overlay13_RODATA_SIZE = ABSOLUTE(overlay13_RODATA_END - overlay13_RODATA_START);
    }
    overlay13_bss_VRAM = ADDR(.overlay13_bss);
    .overlay13_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay13_BSS_START = .;
        build/asm/data/BAB130.bss.o(.bss);
        . = ALIGN(., 16);
        overlay13_BSS_END = .;
        overlay13_BSS_SIZE = ABSOLUTE(overlay13_BSS_END - overlay13_BSS_START);
    }
    __romPos += SIZEOF(.overlay13);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay13_ROM_END = __romPos;
    overlay13_VRAM_END = .;

    overlay14_ROM_START = __romPos;
    overlay14_VRAM = ADDR(.overlay14);
    .overlay14 0x803AE800 : AT(overlay14_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay14_TEXT_START = .;
        build/src/ov14.o(.text);
        . = ALIGN(., 16);
        overlay14_TEXT_END = .;
        overlay14_TEXT_SIZE = ABSOLUTE(overlay14_TEXT_END - overlay14_TEXT_START);
        overlay14_DATA_START = .;
        build/src/ov14.o(.data);
        build/generated/char_data_ov14.o(.data);
        . = ALIGN(., 16);
        overlay14_DATA_END = .;
        overlay14_DATA_SIZE = ABSOLUTE(overlay14_DATA_END - overlay14_DATA_START);
        overlay14_RODATA_START = .;
        build/src/ov14.o(.rodata);
        . = ALIGN(., 16);
        overlay14_RODATA_END = .;
        overlay14_RODATA_SIZE = ABSOLUTE(overlay14_RODATA_END - overlay14_RODATA_START);
    }
    overlay14_bss_VRAM = ADDR(.overlay14_bss);
    .overlay14_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay14_BSS_START = .;
        build/asm/data/BADA70.bss.o(.bss);
        . = ALIGN(., 16);
        overlay14_BSS_END = .;
        overlay14_BSS_SIZE = ABSOLUTE(overlay14_BSS_END - overlay14_BSS_START);
    }
    __romPos += SIZEOF(.overlay14);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay14_ROM_END = __romPos;
    overlay14_VRAM_END = .;

    overlay15_ROM_START = __romPos;
    overlay15_VRAM = ADDR(.overlay15);
    .overlay15 0x803B1C00 : AT(overlay15_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay15_TEXT_START = .;
        build/src/ov15.o(.text);
        . = ALIGN(., 16);
        overlay15_TEXT_END = .;
        overlay15_TEXT_SIZE = ABSOLUTE(overlay15_TEXT_END - overlay15_TEXT_START);
        overlay15_DATA_START = .;
        build/src/ov15.o(.data);
        build/generated/char_data_ov15.o(.data);
        . = ALIGN(., 16);
        overlay15_DATA_END = .;
        overlay15_DATA_SIZE = ABSOLUTE(overlay15_DATA_END - overlay15_DATA_START);
        overlay15_RODATA_START = .;
        build/src/ov15.o(.rodata);
        . = ALIGN(., 16);
        overlay15_RODATA_END = .;
        overlay15_RODATA_SIZE = ABSOLUTE(overlay15_RODATA_END - overlay15_RODATA_START);
    }
    overlay15_bss_VRAM = ADDR(.overlay15_bss);
    .overlay15_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay15_BSS_START = .;
        build/asm/data/BB03B0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay15_BSS_END = .;
        overlay15_BSS_SIZE = ABSOLUTE(overlay15_BSS_END - overlay15_BSS_START);
    }
    __romPos += SIZEOF(.overlay15);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay15_ROM_END = __romPos;
    overlay15_VRAM_END = .;

    overlay16_ROM_START = __romPos;
    overlay16_VRAM = ADDR(.overlay16);
    .overlay16 0x803AE800 : AT(overlay16_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay16_TEXT_START = .;
        build/src/ov16.o(.text);
        . = ALIGN(., 16);
        overlay16_TEXT_END = .;
        overlay16_TEXT_SIZE = ABSOLUTE(overlay16_TEXT_END - overlay16_TEXT_START);
        overlay16_DATA_START = .;
        build/src/ov16.o(.data);
        build/generated/char_data_ov16.o(.data);
        . = ALIGN(., 16);
        overlay16_DATA_END = .;
        overlay16_DATA_SIZE = ABSOLUTE(overlay16_DATA_END - overlay16_DATA_START);
        overlay16_RODATA_START = .;
        build/src/ov16.o(.rodata);
        . = ALIGN(., 16);
        overlay16_RODATA_END = .;
        overlay16_RODATA_SIZE = ABSOLUTE(overlay16_RODATA_END - overlay16_RODATA_START);
    }
    overlay16_bss_VRAM = ADDR(.overlay16_bss);
    .overlay16_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay16_BSS_START = .;
        build/asm/data/BB37C0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay16_BSS_END = .;
        overlay16_BSS_SIZE = ABSOLUTE(overlay16_BSS_END - overlay16_BSS_START);
    }
    __romPos += SIZEOF(.overlay16);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay16_ROM_END = __romPos;
    overlay16_VRAM_END = .;

    overlay17_ROM_START = __romPos;
    overlay17_VRAM = ADDR(.overlay17);
    .overlay17 0x803B1C00 : AT(overlay17_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay17_TEXT_START = .;
        build/src/ov17.o(.text);
        . = ALIGN(., 16);
        overlay17_TEXT_END = .;
        overlay17_TEXT_SIZE = ABSOLUTE(overlay17_TEXT_END - overlay17_TEXT_START);
        overlay17_DATA_START = .;
        build/src/ov17.o(.data);
        build/generated/char_data_ov17.o(.data);
        . = ALIGN(., 16);
        overlay17_DATA_END = .;
        overlay17_DATA_SIZE = ABSOLUTE(overlay17_DATA_END - overlay17_DATA_START);
        overlay17_RODATA_START = .;
        build/src/ov17.o(.rodata);
        . = ALIGN(., 16);
        overlay17_RODATA_END = .;
        overlay17_RODATA_SIZE = ABSOLUTE(overlay17_RODATA_END - overlay17_RODATA_START);
    }
    overlay17_bss_VRAM = ADDR(.overlay17_bss);
    .overlay17_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay17_BSS_START = .;
        build/asm/data/BB6BD0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay17_BSS_END = .;
        overlay17_BSS_SIZE = ABSOLUTE(overlay17_BSS_END - overlay17_BSS_START);
    }
    __romPos += SIZEOF(.overlay17);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay17_ROM_END = __romPos;
    overlay17_VRAM_END = .;

    overlay18_ROM_START = __romPos;
    overlay18_VRAM = ADDR(.overlay18);
    .overlay18 0x803AE800 : AT(overlay18_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay18_TEXT_START = .;
        build/src/ov18.o(.text);
        . = ALIGN(., 16);
        overlay18_TEXT_END = .;
        overlay18_TEXT_SIZE = ABSOLUTE(overlay18_TEXT_END - overlay18_TEXT_START);
        overlay18_DATA_START = .;
        build/src/ov18.o(.data);
        build/generated/char_data_ov18.o(.data);
        . = ALIGN(., 16);
        overlay18_DATA_END = .;
        overlay18_DATA_SIZE = ABSOLUTE(overlay18_DATA_END - overlay18_DATA_START);
        overlay18_RODATA_START = .;
        build/src/ov18.o(.rodata);
        . = ALIGN(., 16);
        overlay18_RODATA_END = .;
        overlay18_RODATA_SIZE = ABSOLUTE(overlay18_RODATA_END - overlay18_RODATA_START);
    }
    overlay18_bss_VRAM = ADDR(.overlay18_bss);
    .overlay18_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay18_BSS_START = .;
        build/asm/data/BB9930.bss.o(.bss);
        . = ALIGN(., 16);
        overlay18_BSS_END = .;
        overlay18_BSS_SIZE = ABSOLUTE(overlay18_BSS_END - overlay18_BSS_START);
    }
    __romPos += SIZEOF(.overlay18);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay18_ROM_END = __romPos;
    overlay18_VRAM_END = .;

    overlay19_ROM_START = __romPos;
    overlay19_VRAM = ADDR(.overlay19);
    .overlay19 0x803B1C00 : AT(overlay19_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay19_TEXT_START = .;
        build/src/ov19.o(.text);
        . = ALIGN(., 16);
        overlay19_TEXT_END = .;
        overlay19_TEXT_SIZE = ABSOLUTE(overlay19_TEXT_END - overlay19_TEXT_START);
        overlay19_DATA_START = .;
        build/src/ov19.o(.data);
        build/generated/char_data_ov19.o(.data);
        . = ALIGN(., 16);
        overlay19_DATA_END = .;
        overlay19_DATA_SIZE = ABSOLUTE(overlay19_DATA_END - overlay19_DATA_START);
        overlay19_RODATA_START = .;
        build/src/ov19.o(.rodata);
        . = ALIGN(., 16);
        overlay19_RODATA_END = .;
        overlay19_RODATA_SIZE = ABSOLUTE(overlay19_RODATA_END - overlay19_RODATA_START);
    }
    overlay19_bss_VRAM = ADDR(.overlay19_bss);
    .overlay19_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay19_BSS_START = .;
        build/asm/data/BBC690.bss.o(.bss);
        . = ALIGN(., 16);
        overlay19_BSS_END = .;
        overlay19_BSS_SIZE = ABSOLUTE(overlay19_BSS_END - overlay19_BSS_START);
    }
    __romPos += SIZEOF(.overlay19);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay19_ROM_END = __romPos;
    overlay19_VRAM_END = .;

    overlay20_ROM_START = __romPos;
    overlay20_VRAM = ADDR(.overlay20);
    .overlay20 0x803AE800 : AT(overlay20_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay20_TEXT_START = .;
        build/src/ov20.o(.text);
        . = ALIGN(., 16);
        overlay20_TEXT_END = .;
        overlay20_TEXT_SIZE = ABSOLUTE(overlay20_TEXT_END - overlay20_TEXT_START);
        overlay20_DATA_START = .;
        build/src/ov20.o(.data);
        build/generated/char_data_ov20.o(.data);
        . = ALIGN(., 16);
        overlay20_DATA_END = .;
        overlay20_DATA_SIZE = ABSOLUTE(overlay20_DATA_END - overlay20_DATA_START);
        overlay20_RODATA_START = .;
        build/src/ov20.o(.rodata);
        . = ALIGN(., 16);
        overlay20_RODATA_END = .;
        overlay20_RODATA_SIZE = ABSOLUTE(overlay20_RODATA_END - overlay20_RODATA_START);
    }
    overlay20_bss_VRAM = ADDR(.overlay20_bss);
    .overlay20_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay20_BSS_START = .;
        build/asm/data/BBF320.bss.o(.bss);
        . = ALIGN(., 16);
        overlay20_BSS_END = .;
        overlay20_BSS_SIZE = ABSOLUTE(overlay20_BSS_END - overlay20_BSS_START);
    }
    __romPos += SIZEOF(.overlay20);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay20_ROM_END = __romPos;
    overlay20_VRAM_END = .;

    overlay21_ROM_START = __romPos;
    overlay21_VRAM = ADDR(.overlay21);
    .overlay21 0x803B1C00 : AT(overlay21_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay21_TEXT_START = .;
        build/src/ov21.o(.text);
        . = ALIGN(., 16);
        overlay21_TEXT_END = .;
        overlay21_TEXT_SIZE = ABSOLUTE(overlay21_TEXT_END - overlay21_TEXT_START);
        overlay21_DATA_START = .;
        build/src/ov21.o(.data);
        build/generated/char_data_ov21.o(.data);
        . = ALIGN(., 16);
        overlay21_DATA_END = .;
        overlay21_DATA_SIZE = ABSOLUTE(overlay21_DATA_END - overlay21_DATA_START);
        overlay21_RODATA_START = .;
        build/src/ov21.o(.rodata);
        . = ALIGN(., 16);
        overlay21_RODATA_END = .;
        overlay21_RODATA_SIZE = ABSOLUTE(overlay21_RODATA_END - overlay21_RODATA_START);
    }
    overlay21_bss_VRAM = ADDR(.overlay21_bss);
    .overlay21_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay21_BSS_START = .;
        build/asm/data/BC1FB0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay21_BSS_END = .;
        overlay21_BSS_SIZE = ABSOLUTE(overlay21_BSS_END - overlay21_BSS_START);
    }
    __romPos += SIZEOF(.overlay21);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay21_ROM_END = __romPos;
    overlay21_VRAM_END = .;

    overlay24_ROM_START = __romPos;
    overlay24_VRAM = ADDR(.overlay24);
    .overlay24 0x803AE800 : AT(overlay24_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay24_TEXT_START = .;
        build/src/ov24.o(.text);
        . = ALIGN(., 16);
        overlay24_TEXT_END = .;
        overlay24_TEXT_SIZE = ABSOLUTE(overlay24_TEXT_END - overlay24_TEXT_START);
        overlay24_DATA_START = .;
        build/src/ov24.o(.data);
        build/generated/char_data_ov24.o(.data);
        . = ALIGN(., 16);
        overlay24_DATA_END = .;
        overlay24_DATA_SIZE = ABSOLUTE(overlay24_DATA_END - overlay24_DATA_START);
        overlay24_RODATA_START = .;
        build/src/ov24.o(.rodata);
        . = ALIGN(., 16);
        overlay24_RODATA_END = .;
        overlay24_RODATA_SIZE = ABSOLUTE(overlay24_RODATA_END - overlay24_RODATA_START);
    }
    overlay24_bss_VRAM = ADDR(.overlay24_bss);
    .overlay24_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay24_BSS_START = .;
        build/asm/data/BC4DC0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay24_BSS_END = .;
        overlay24_BSS_SIZE = ABSOLUTE(overlay24_BSS_END - overlay24_BSS_START);
    }
    __romPos += SIZEOF(.overlay24);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay24_ROM_END = __romPos;
    overlay24_VRAM_END = .;

    overlay25_ROM_START = __romPos;
    overlay25_VRAM = ADDR(.overlay25);
    .overlay25 0x803B1C00 : AT(overlay25_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay25_TEXT_START = .;
        build/src/ov25.o(.text);
        . = ALIGN(., 16);
        overlay25_TEXT_END = .;
        overlay25_TEXT_SIZE = ABSOLUTE(overlay25_TEXT_END - overlay25_TEXT_START);
        overlay25_DATA_START = .;
        build/src/ov25.o(.data);
        build/generated/char_data_ov25.o(.data);
        . = ALIGN(., 16);
        overlay25_DATA_END = .;
        overlay25_DATA_SIZE = ABSOLUTE(overlay25_DATA_END - overlay25_DATA_START);
        overlay25_RODATA_START = .;
        build/src/ov25.o(.rodata);
        . = ALIGN(., 16);
        overlay25_RODATA_END = .;
        overlay25_RODATA_SIZE = ABSOLUTE(overlay25_RODATA_END - overlay25_RODATA_START);
    }
    overlay25_bss_VRAM = ADDR(.overlay25_bss);
    .overlay25_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay25_BSS_START = .;
        build/asm/data/BC7BD0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay25_BSS_END = .;
        overlay25_BSS_SIZE = ABSOLUTE(overlay25_BSS_END - overlay25_BSS_START);
    }
    __romPos += SIZEOF(.overlay25);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay25_ROM_END = __romPos;
    overlay25_VRAM_END = .;

    overlay26_ROM_START = __romPos;
    overlay26_VRAM = ADDR(.overlay26);
    .overlay26 0x803AE800 : AT(overlay26_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay26_TEXT_START = .;
        build/src/ov26.o(.text);
        . = ALIGN(., 16);
        overlay26_TEXT_END = .;
        overlay26_TEXT_SIZE = ABSOLUTE(overlay26_TEXT_END - overlay26_TEXT_START);
        overlay26_DATA_START = .;
        build/src/ov26.o(.data);
        build/generated/char_data_ov26.o(.data);
        . = ALIGN(., 16);
        overlay26_DATA_END = .;
        overlay26_DATA_SIZE = ABSOLUTE(overlay26_DATA_END - overlay26_DATA_START);
        overlay26_RODATA_START = .;
        build/src/ov26.o(.rodata);
        . = ALIGN(., 16);
        overlay26_RODATA_END = .;
        overlay26_RODATA_SIZE = ABSOLUTE(overlay26_RODATA_END - overlay26_RODATA_START);
    }
    overlay26_bss_VRAM = ADDR(.overlay26_bss);
    .overlay26_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay26_BSS_START = .;
        build/asm/data/BCA7B0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay26_BSS_END = .;
        overlay26_BSS_SIZE = ABSOLUTE(overlay26_BSS_END - overlay26_BSS_START);
    }
    __romPos += SIZEOF(.overlay26);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay26_ROM_END = __romPos;
    overlay26_VRAM_END = .;

    overlay27_ROM_START = __romPos;
    overlay27_VRAM = ADDR(.overlay27);
    .overlay27 0x803B1C00 : AT(overlay27_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay27_TEXT_START = .;
        build/src/ov27.o(.text);
        . = ALIGN(., 16);
        overlay27_TEXT_END = .;
        overlay27_TEXT_SIZE = ABSOLUTE(overlay27_TEXT_END - overlay27_TEXT_START);
        overlay27_DATA_START = .;
        build/src/ov27.o(.data);
        build/generated/char_data_ov27.o(.data);
        . = ALIGN(., 16);
        overlay27_DATA_END = .;
        overlay27_DATA_SIZE = ABSOLUTE(overlay27_DATA_END - overlay27_DATA_START);
        overlay27_RODATA_START = .;
        build/src/ov27.o(.rodata);
        . = ALIGN(., 16);
        overlay27_RODATA_END = .;
        overlay27_RODATA_SIZE = ABSOLUTE(overlay27_RODATA_END - overlay27_RODATA_START);
    }
    overlay27_bss_VRAM = ADDR(.overlay27_bss);
    .overlay27_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay27_BSS_START = .;
        build/asm/data/BCD390.bss.o(.bss);
        . = ALIGN(., 16);
        overlay27_BSS_END = .;
        overlay27_BSS_SIZE = ABSOLUTE(overlay27_BSS_END - overlay27_BSS_START);
    }
    __romPos += SIZEOF(.overlay27);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay27_ROM_END = __romPos;
    overlay27_VRAM_END = .;

    overlay28_ROM_START = __romPos;
    overlay28_VRAM = ADDR(.overlay28);
    .overlay28 0x803AE800 : AT(overlay28_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay28_TEXT_START = .;
        build/src/ov28.o(.text);
        . = ALIGN(., 16);
        overlay28_TEXT_END = .;
        overlay28_TEXT_SIZE = ABSOLUTE(overlay28_TEXT_END - overlay28_TEXT_START);
        overlay28_DATA_START = .;
        build/src/ov28.o(.data);
        build/generated/char_data_ov28.o(.data);
        . = ALIGN(., 16);
        overlay28_DATA_END = .;
        overlay28_DATA_SIZE = ABSOLUTE(overlay28_DATA_END - overlay28_DATA_START);
        overlay28_RODATA_START = .;
        build/src/ov28.o(.rodata);
        . = ALIGN(., 16);
        overlay28_RODATA_END = .;
        overlay28_RODATA_SIZE = ABSOLUTE(overlay28_RODATA_END - overlay28_RODATA_START);
    }
    overlay28_bss_VRAM = ADDR(.overlay28_bss);
    .overlay28_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay28_BSS_START = .;
        build/asm/data/BCFF80.bss.o(.bss);
        . = ALIGN(., 16);
        overlay28_BSS_END = .;
        overlay28_BSS_SIZE = ABSOLUTE(overlay28_BSS_END - overlay28_BSS_START);
    }
    __romPos += SIZEOF(.overlay28);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay28_ROM_END = __romPos;
    overlay28_VRAM_END = .;

    overlay29_ROM_START = __romPos;
    overlay29_VRAM = ADDR(.overlay29);
    .overlay29 0x803B1C00 : AT(overlay29_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay29_TEXT_START = .;
        build/src/ov29.o(.text);
        . = ALIGN(., 16);
        overlay29_TEXT_END = .;
        overlay29_TEXT_SIZE = ABSOLUTE(overlay29_TEXT_END - overlay29_TEXT_START);
        overlay29_DATA_START = .;
        build/src/ov29.o(.data);
        build/generated/char_data_ov29.o(.data);
        . = ALIGN(., 16);
        overlay29_DATA_END = .;
        overlay29_DATA_SIZE = ABSOLUTE(overlay29_DATA_END - overlay29_DATA_START);
        overlay29_RODATA_START = .;
        build/src/ov29.o(.rodata);
        . = ALIGN(., 16);
        overlay29_RODATA_END = .;
        overlay29_RODATA_SIZE = ABSOLUTE(overlay29_RODATA_END - overlay29_RODATA_START);
    }
    overlay29_bss_VRAM = ADDR(.overlay29_bss);
    .overlay29_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay29_BSS_START = .;
        build/asm/data/BD2B70.bss.o(.bss);
        . = ALIGN(., 16);
        overlay29_BSS_END = .;
        overlay29_BSS_SIZE = ABSOLUTE(overlay29_BSS_END - overlay29_BSS_START);
    }
    __romPos += SIZEOF(.overlay29);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay29_ROM_END = __romPos;
    overlay29_VRAM_END = .;

    overlay30_ROM_START = __romPos;
    overlay30_VRAM = ADDR(.overlay30);
    .overlay30 0x803AE800 : AT(overlay30_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay30_TEXT_START = .;
        build/src/ov30.o(.text);
        . = ALIGN(., 16);
        overlay30_TEXT_END = .;
        overlay30_TEXT_SIZE = ABSOLUTE(overlay30_TEXT_END - overlay30_TEXT_START);
        overlay30_DATA_START = .;
        build/src/ov30.o(.data);
        build/generated/char_data_ov30.o(.data);
        . = ALIGN(., 16);
        overlay30_DATA_END = .;
        overlay30_DATA_SIZE = ABSOLUTE(overlay30_DATA_END - overlay30_DATA_START);
        overlay30_RODATA_START = .;
        build/src/ov30.o(.rodata);
        . = ALIGN(., 16);
        overlay30_RODATA_END = .;
        overlay30_RODATA_SIZE = ABSOLUTE(overlay30_RODATA_END - overlay30_RODATA_START);
    }
    overlay30_bss_VRAM = ADDR(.overlay30_bss);
    .overlay30_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay30_BSS_START = .;
        build/asm/data/BD5910.bss.o(.bss);
        . = ALIGN(., 16);
        overlay30_BSS_END = .;
        overlay30_BSS_SIZE = ABSOLUTE(overlay30_BSS_END - overlay30_BSS_START);
    }
    __romPos += SIZEOF(.overlay30);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay30_ROM_END = __romPos;
    overlay30_VRAM_END = .;

    overlay31_ROM_START = __romPos;
    overlay31_VRAM = ADDR(.overlay31);
    .overlay31 0x803B1C00 : AT(overlay31_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay31_TEXT_START = .;
        build/src/ov31.o(.text);
        . = ALIGN(., 16);
        overlay31_TEXT_END = .;
        overlay31_TEXT_SIZE = ABSOLUTE(overlay31_TEXT_END - overlay31_TEXT_START);
        overlay31_DATA_START = .;
        build/src/ov31.o(.data);
        build/generated/char_data_ov31.o(.data);
        . = ALIGN(., 16);
        overlay31_DATA_END = .;
        overlay31_DATA_SIZE = ABSOLUTE(overlay31_DATA_END - overlay31_DATA_START);
        overlay31_RODATA_START = .;
        build/src/ov31.o(.rodata);
        . = ALIGN(., 16);
        overlay31_RODATA_END = .;
        overlay31_RODATA_SIZE = ABSOLUTE(overlay31_RODATA_END - overlay31_RODATA_START);
    }
    overlay31_bss_VRAM = ADDR(.overlay31_bss);
    .overlay31_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay31_BSS_START = .;
        build/asm/data/BD86B0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay31_BSS_END = .;
        overlay31_BSS_SIZE = ABSOLUTE(overlay31_BSS_END - overlay31_BSS_START);
    }
    __romPos += SIZEOF(.overlay31);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay31_ROM_END = __romPos;
    overlay31_VRAM_END = .;

    overlay32_ROM_START = __romPos;
    overlay32_VRAM = ADDR(.overlay32);
    .overlay32 0x803AE800 : AT(overlay32_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay32_TEXT_START = .;
        build/src/ov32.o(.text);
        . = ALIGN(., 16);
        overlay32_TEXT_END = .;
        overlay32_TEXT_SIZE = ABSOLUTE(overlay32_TEXT_END - overlay32_TEXT_START);
        overlay32_DATA_START = .;
        build/src/ov32.o(.data);
        build/generated/char_data_ov32.o(.data);
        . = ALIGN(., 16);
        overlay32_DATA_END = .;
        overlay32_DATA_SIZE = ABSOLUTE(overlay32_DATA_END - overlay32_DATA_START);
        overlay32_RODATA_START = .;
        build/src/ov32.o(.rodata);
        . = ALIGN(., 16);
        overlay32_RODATA_END = .;
        overlay32_RODATA_SIZE = ABSOLUTE(overlay32_RODATA_END - overlay32_RODATA_START);
    }
    overlay32_bss_VRAM = ADDR(.overlay32_bss);
    .overlay32_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay32_BSS_START = .;
        build/asm/data/BDB2F0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay32_BSS_END = .;
        overlay32_BSS_SIZE = ABSOLUTE(overlay32_BSS_END - overlay32_BSS_START);
    }
    __romPos += SIZEOF(.overlay32);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay32_ROM_END = __romPos;
    overlay32_VRAM_END = .;

    overlay33_ROM_START = __romPos;
    overlay33_VRAM = ADDR(.overlay33);
    .overlay33 0x803B1C00 : AT(overlay33_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay33_TEXT_START = .;
        build/src/ov33.o(.text);
        . = ALIGN(., 16);
        overlay33_TEXT_END = .;
        overlay33_TEXT_SIZE = ABSOLUTE(overlay33_TEXT_END - overlay33_TEXT_START);
        overlay33_DATA_START = .;
        build/src/ov33.o(.data);
        build/generated/char_data_ov33.o(.data);
        . = ALIGN(., 16);
        overlay33_DATA_END = .;
        overlay33_DATA_SIZE = ABSOLUTE(overlay33_DATA_END - overlay33_DATA_START);
        overlay33_RODATA_START = .;
        build/src/ov33.o(.rodata);
        . = ALIGN(., 16);
        overlay33_RODATA_END = .;
        overlay33_RODATA_SIZE = ABSOLUTE(overlay33_RODATA_END - overlay33_RODATA_START);
    }
    overlay33_bss_VRAM = ADDR(.overlay33_bss);
    .overlay33_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay33_BSS_START = .;
        build/asm/data/BDDF30.bss.o(.bss);
        . = ALIGN(., 16);
        overlay33_BSS_END = .;
        overlay33_BSS_SIZE = ABSOLUTE(overlay33_BSS_END - overlay33_BSS_START);
    }
    __romPos += SIZEOF(.overlay33);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay33_ROM_END = __romPos;
    overlay33_VRAM_END = .;

    overlay34_ROM_START = __romPos;
    overlay34_VRAM = ADDR(.overlay34);
    .overlay34 0x803AE800 : AT(overlay34_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay34_TEXT_START = .;
        build/src/ov34.o(.text);
        . = ALIGN(., 16);
        overlay34_TEXT_END = .;
        overlay34_TEXT_SIZE = ABSOLUTE(overlay34_TEXT_END - overlay34_TEXT_START);
        overlay34_DATA_START = .;
        build/src/ov34.o(.data);
        build/generated/char_data_ov34.o(.data);
        . = ALIGN(., 16);
        overlay34_DATA_END = .;
        overlay34_DATA_SIZE = ABSOLUTE(overlay34_DATA_END - overlay34_DATA_START);
        overlay34_RODATA_START = .;
        build/src/ov34.o(.rodata);
        . = ALIGN(., 16);
        overlay34_RODATA_END = .;
        overlay34_RODATA_SIZE = ABSOLUTE(overlay34_RODATA_END - overlay34_RODATA_START);
    }
    overlay34_bss_VRAM = ADDR(.overlay34_bss);
    .overlay34_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay34_BSS_START = .;
        build/asm/data/BE0B50.bss.o(.bss);
        . = ALIGN(., 16);
        overlay34_BSS_END = .;
        overlay34_BSS_SIZE = ABSOLUTE(overlay34_BSS_END - overlay34_BSS_START);
    }
    __romPos += SIZEOF(.overlay34);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay34_ROM_END = __romPos;
    overlay34_VRAM_END = .;

    overlay35_ROM_START = __romPos;
    overlay35_VRAM = ADDR(.overlay35);
    .overlay35 0x803B1C00 : AT(overlay35_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay35_TEXT_START = .;
        build/src/ov35.o(.text);
        . = ALIGN(., 16);
        overlay35_TEXT_END = .;
        overlay35_TEXT_SIZE = ABSOLUTE(overlay35_TEXT_END - overlay35_TEXT_START);
        overlay35_DATA_START = .;
        build/src/ov35.o(.data);
        build/generated/char_data_ov35.o(.data);
        . = ALIGN(., 16);
        overlay35_DATA_END = .;
        overlay35_DATA_SIZE = ABSOLUTE(overlay35_DATA_END - overlay35_DATA_START);
        overlay35_RODATA_START = .;
        build/src/ov35.o(.rodata);
        . = ALIGN(., 16);
        overlay35_RODATA_END = .;
        overlay35_RODATA_SIZE = ABSOLUTE(overlay35_RODATA_END - overlay35_RODATA_START);
    }
    overlay35_bss_VRAM = ADDR(.overlay35_bss);
    .overlay35_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay35_BSS_START = .;
        build/asm/data/BE3770.bss.o(.bss);
        . = ALIGN(., 16);
        overlay35_BSS_END = .;
        overlay35_BSS_SIZE = ABSOLUTE(overlay35_BSS_END - overlay35_BSS_START);
    }
    __romPos += SIZEOF(.overlay35);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay35_ROM_END = __romPos;
    overlay35_VRAM_END = .;

    overlay38_ROM_START = __romPos;
    overlay38_VRAM = ADDR(.overlay38);
    .overlay38 0x803AE800 : AT(overlay38_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay38_TEXT_START = .;
        build/src/ov38.o(.text);
        . = ALIGN(., 16);
        overlay38_TEXT_END = .;
        overlay38_TEXT_SIZE = ABSOLUTE(overlay38_TEXT_END - overlay38_TEXT_START);
        overlay38_DATA_START = .;
        build/src/ov38.o(.data);
        build/generated/char_data_ov38.o(.data);
        . = ALIGN(., 16);
        overlay38_DATA_END = .;
        overlay38_DATA_SIZE = ABSOLUTE(overlay38_DATA_END - overlay38_DATA_START);
        overlay38_RODATA_START = .;
        build/src/ov38.o(.rodata);
        . = ALIGN(., 16);
        overlay38_RODATA_END = .;
        overlay38_RODATA_SIZE = ABSOLUTE(overlay38_RODATA_END - overlay38_RODATA_START);
    }
    overlay38_bss_VRAM = ADDR(.overlay38_bss);
    .overlay38_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay38_BSS_START = .;
        build/asm/data/BE6310.bss.o(.bss);
        . = ALIGN(., 16);
        overlay38_BSS_END = .;
        overlay38_BSS_SIZE = ABSOLUTE(overlay38_BSS_END - overlay38_BSS_START);
    }
    __romPos += SIZEOF(.overlay38);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay38_ROM_END = __romPos;
    overlay38_VRAM_END = .;

    overlay39_ROM_START = __romPos;
    overlay39_VRAM = ADDR(.overlay39);
    .overlay39 0x803B1C00 : AT(overlay39_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay39_TEXT_START = .;
        build/src/ov39.o(.text);
        . = ALIGN(., 16);
        overlay39_TEXT_END = .;
        overlay39_TEXT_SIZE = ABSOLUTE(overlay39_TEXT_END - overlay39_TEXT_START);
        overlay39_DATA_START = .;
        build/src/ov39.o(.data);
        build/generated/char_data_ov39.o(.data);
        . = ALIGN(., 16);
        overlay39_DATA_END = .;
        overlay39_DATA_SIZE = ABSOLUTE(overlay39_DATA_END - overlay39_DATA_START);
        overlay39_RODATA_START = .;
        build/src/ov39.o(.rodata);
        . = ALIGN(., 16);
        overlay39_RODATA_END = .;
        overlay39_RODATA_SIZE = ABSOLUTE(overlay39_RODATA_END - overlay39_RODATA_START);
    }
    overlay39_bss_VRAM = ADDR(.overlay39_bss);
    .overlay39_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay39_BSS_START = .;
        build/asm/data/BE8EB0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay39_BSS_END = .;
        overlay39_BSS_SIZE = ABSOLUTE(overlay39_BSS_END - overlay39_BSS_START);
    }
    __romPos += SIZEOF(.overlay39);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay39_ROM_END = __romPos;
    overlay39_VRAM_END = .;

    overlay40_ROM_START = __romPos;
    overlay40_VRAM = ADDR(.overlay40);
    .overlay40 0x803AE800 : AT(overlay40_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay40_TEXT_START = .;
        build/src/ov40.o(.text);
        . = ALIGN(., 16);
        overlay40_TEXT_END = .;
        overlay40_TEXT_SIZE = ABSOLUTE(overlay40_TEXT_END - overlay40_TEXT_START);
        overlay40_DATA_START = .;
        build/src/ov40.o(.data);
        build/generated/char_data_ov40.o(.data);
        . = ALIGN(., 16);
        overlay40_DATA_END = .;
        overlay40_DATA_SIZE = ABSOLUTE(overlay40_DATA_END - overlay40_DATA_START);
        overlay40_RODATA_START = .;
        build/src/ov40.o(.rodata);
        . = ALIGN(., 16);
        overlay40_RODATA_END = .;
        overlay40_RODATA_SIZE = ABSOLUTE(overlay40_RODATA_END - overlay40_RODATA_START);
    }
    overlay40_bss_VRAM = ADDR(.overlay40_bss);
    .overlay40_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay40_BSS_START = .;
        build/asm/data/BEB910.bss.o(.bss);
        . = ALIGN(., 16);
        overlay40_BSS_END = .;
        overlay40_BSS_SIZE = ABSOLUTE(overlay40_BSS_END - overlay40_BSS_START);
    }
    __romPos += SIZEOF(.overlay40);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay40_ROM_END = __romPos;
    overlay40_VRAM_END = .;

    overlay41_ROM_START = __romPos;
    overlay41_VRAM = ADDR(.overlay41);
    .overlay41 0x803B1C00 : AT(overlay41_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay41_TEXT_START = .;
        build/src/ov41.o(.text);
        . = ALIGN(., 16);
        overlay41_TEXT_END = .;
        overlay41_TEXT_SIZE = ABSOLUTE(overlay41_TEXT_END - overlay41_TEXT_START);
        overlay41_DATA_START = .;
        build/src/ov41.o(.data);
        build/generated/char_data_ov41.o(.data);
        . = ALIGN(., 16);
        overlay41_DATA_END = .;
        overlay41_DATA_SIZE = ABSOLUTE(overlay41_DATA_END - overlay41_DATA_START);
        overlay41_RODATA_START = .;
        build/src/ov41.o(.rodata);
        . = ALIGN(., 16);
        overlay41_RODATA_END = .;
        overlay41_RODATA_SIZE = ABSOLUTE(overlay41_RODATA_END - overlay41_RODATA_START);
    }
    overlay41_bss_VRAM = ADDR(.overlay41_bss);
    .overlay41_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay41_BSS_START = .;
        build/asm/data/BEE370.bss.o(.bss);
        . = ALIGN(., 16);
        overlay41_BSS_END = .;
        overlay41_BSS_SIZE = ABSOLUTE(overlay41_BSS_END - overlay41_BSS_START);
    }
    __romPos += SIZEOF(.overlay41);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay41_ROM_END = __romPos;
    overlay41_VRAM_END = .;

    overlay42_ROM_START = __romPos;
    overlay42_VRAM = ADDR(.overlay42);
    .overlay42 0x803AE800 : AT(overlay42_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay42_TEXT_START = .;
        build/src/ov42.o(.text);
        . = ALIGN(., 16);
        overlay42_TEXT_END = .;
        overlay42_TEXT_SIZE = ABSOLUTE(overlay42_TEXT_END - overlay42_TEXT_START);
        overlay42_DATA_START = .;
        build/src/ov42.o(.data);
        build/generated/char_data_ov42.o(.data);
        . = ALIGN(., 16);
        overlay42_DATA_END = .;
        overlay42_DATA_SIZE = ABSOLUTE(overlay42_DATA_END - overlay42_DATA_START);
        overlay42_RODATA_START = .;
        build/src/ov42.o(.rodata);
        . = ALIGN(., 16);
        overlay42_RODATA_END = .;
        overlay42_RODATA_SIZE = ABSOLUTE(overlay42_RODATA_END - overlay42_RODATA_START);
    }
    overlay42_bss_VRAM = ADDR(.overlay42_bss);
    .overlay42_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay42_BSS_START = .;
        build/asm/data/BF0E40.bss.o(.bss);
        . = ALIGN(., 16);
        overlay42_BSS_END = .;
        overlay42_BSS_SIZE = ABSOLUTE(overlay42_BSS_END - overlay42_BSS_START);
    }
    __romPos += SIZEOF(.overlay42);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay42_ROM_END = __romPos;
    overlay42_VRAM_END = .;

    overlay43_ROM_START = __romPos;
    overlay43_VRAM = ADDR(.overlay43);
    .overlay43 0x803B1C00 : AT(overlay43_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay43_TEXT_START = .;
        build/src/ov43.o(.text);
        . = ALIGN(., 16);
        overlay43_TEXT_END = .;
        overlay43_TEXT_SIZE = ABSOLUTE(overlay43_TEXT_END - overlay43_TEXT_START);
        overlay43_DATA_START = .;
        build/src/ov43.o(.data);
        build/generated/char_data_ov43.o(.data);
        . = ALIGN(., 16);
        overlay43_DATA_END = .;
        overlay43_DATA_SIZE = ABSOLUTE(overlay43_DATA_END - overlay43_DATA_START);
        overlay43_RODATA_START = .;
        build/src/ov43.o(.rodata);
        . = ALIGN(., 16);
        overlay43_RODATA_END = .;
        overlay43_RODATA_SIZE = ABSOLUTE(overlay43_RODATA_END - overlay43_RODATA_START);
    }
    overlay43_bss_VRAM = ADDR(.overlay43_bss);
    .overlay43_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay43_BSS_START = .;
        build/asm/data/BF3910.bss.o(.bss);
        . = ALIGN(., 16);
        overlay43_BSS_END = .;
        overlay43_BSS_SIZE = ABSOLUTE(overlay43_BSS_END - overlay43_BSS_START);
    }
    __romPos += SIZEOF(.overlay43);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay43_ROM_END = __romPos;
    overlay43_VRAM_END = .;

    overlay44_ROM_START = __romPos;
    overlay44_VRAM = ADDR(.overlay44);
    .overlay44 0x803AE800 : AT(overlay44_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay44_TEXT_START = .;
        build/src/ov44.o(.text);
        . = ALIGN(., 16);
        overlay44_TEXT_END = .;
        overlay44_TEXT_SIZE = ABSOLUTE(overlay44_TEXT_END - overlay44_TEXT_START);
        overlay44_DATA_START = .;
        build/src/ov44.o(.data);
        build/generated/char_data_ov44.o(.data);
        . = ALIGN(., 16);
        overlay44_DATA_END = .;
        overlay44_DATA_SIZE = ABSOLUTE(overlay44_DATA_END - overlay44_DATA_START);
        overlay44_RODATA_START = .;
        build/src/ov44.o(.rodata);
        . = ALIGN(., 16);
        overlay44_RODATA_END = .;
        overlay44_RODATA_SIZE = ABSOLUTE(overlay44_RODATA_END - overlay44_RODATA_START);
    }
    overlay44_bss_VRAM = ADDR(.overlay44_bss);
    .overlay44_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay44_BSS_START = .;
        build/asm/data/BF6290.bss.o(.bss);
        . = ALIGN(., 16);
        overlay44_BSS_END = .;
        overlay44_BSS_SIZE = ABSOLUTE(overlay44_BSS_END - overlay44_BSS_START);
    }
    __romPos += SIZEOF(.overlay44);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay44_ROM_END = __romPos;
    overlay44_VRAM_END = .;

    overlay45_ROM_START = __romPos;
    overlay45_VRAM = ADDR(.overlay45);
    .overlay45 0x803B1C00 : AT(overlay45_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay45_TEXT_START = .;
        build/src/ov45.o(.text);
        . = ALIGN(., 16);
        overlay45_TEXT_END = .;
        overlay45_TEXT_SIZE = ABSOLUTE(overlay45_TEXT_END - overlay45_TEXT_START);
        overlay45_DATA_START = .;
        build/src/ov45.o(.data);
        build/generated/char_data_ov45.o(.data);
        . = ALIGN(., 16);
        overlay45_DATA_END = .;
        overlay45_DATA_SIZE = ABSOLUTE(overlay45_DATA_END - overlay45_DATA_START);
        overlay45_RODATA_START = .;
        build/src/ov45.o(.rodata);
        . = ALIGN(., 16);
        overlay45_RODATA_END = .;
        overlay45_RODATA_SIZE = ABSOLUTE(overlay45_RODATA_END - overlay45_RODATA_START);
    }
    overlay45_bss_VRAM = ADDR(.overlay45_bss);
    .overlay45_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay45_BSS_START = .;
        build/asm/data/BF8C10.bss.o(.bss);
        . = ALIGN(., 16);
        overlay45_BSS_END = .;
        overlay45_BSS_SIZE = ABSOLUTE(overlay45_BSS_END - overlay45_BSS_START);
    }
    __romPos += SIZEOF(.overlay45);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay45_ROM_END = __romPos;
    overlay45_VRAM_END = .;

    overlay46_ROM_START = __romPos;
    overlay46_VRAM = ADDR(.overlay46);
    .overlay46 0x803AE800 : AT(overlay46_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay46_TEXT_START = .;
        build/src/ov46.o(.text);
        . = ALIGN(., 16);
        overlay46_TEXT_END = .;
        overlay46_TEXT_SIZE = ABSOLUTE(overlay46_TEXT_END - overlay46_TEXT_START);
        overlay46_DATA_START = .;
        build/src/ov46.o(.data);
        build/generated/char_data_ov46.o(.data);
        . = ALIGN(., 16);
        overlay46_DATA_END = .;
        overlay46_DATA_SIZE = ABSOLUTE(overlay46_DATA_END - overlay46_DATA_START);
        overlay46_RODATA_START = .;
        build/src/ov46.o(.rodata);
        . = ALIGN(., 16);
        overlay46_RODATA_END = .;
        overlay46_RODATA_SIZE = ABSOLUTE(overlay46_RODATA_END - overlay46_RODATA_START);
    }
    overlay46_bss_VRAM = ADDR(.overlay46_bss);
    .overlay46_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay46_BSS_START = .;
        build/asm/data/BFB6D0.bss.o(.bss);
        . = ALIGN(., 16);
        overlay46_BSS_END = .;
        overlay46_BSS_SIZE = ABSOLUTE(overlay46_BSS_END - overlay46_BSS_START);
    }
    __romPos += SIZEOF(.overlay46);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay46_ROM_END = __romPos;
    overlay46_VRAM_END = .;

    overlay47_ROM_START = __romPos;
    overlay47_VRAM = ADDR(.overlay47);
    .overlay47 0x803B1C00 : AT(overlay47_ROM_START) SUBALIGN(4)
    {
        FILL(0x00000000);
        overlay47_TEXT_START = .;
        build/src/ov47.o(.text);
        . = ALIGN(., 16);
        overlay47_TEXT_END = .;
        overlay47_TEXT_SIZE = ABSOLUTE(overlay47_TEXT_END - overlay47_TEXT_START);
        overlay47_DATA_START = .;
        build/src/ov47.o(.data);
        build/generated/char_data_ov47.o(.data);
        . = ALIGN(., 16);
        overlay47_DATA_END = .;
        overlay47_DATA_SIZE = ABSOLUTE(overlay47_DATA_END - overlay47_DATA_START);
        overlay47_RODATA_START = .;
        build/src/ov47.o(.rodata);
        . = ALIGN(., 16);
        overlay47_RODATA_END = .;
        overlay47_RODATA_SIZE = ABSOLUTE(overlay47_RODATA_END - overlay47_RODATA_START);
    }
    overlay47_bss_VRAM = ADDR(.overlay47_bss);
    .overlay47_bss (NOLOAD) : SUBALIGN(16)
    {
        FILL(0x00000000);
        overlay47_BSS_START = .;
        build/asm/data/BFE190.bss.o(.bss);
        . = ALIGN(., 16);
        overlay47_BSS_END = .;
        overlay47_BSS_SIZE = ABSOLUTE(overlay47_BSS_END - overlay47_BSS_START);
    }
    __romPos += SIZEOF(.overlay47);
    __romPos = ALIGN(__romPos, 16);
    . = ALIGN(., 16);
    overlay47_ROM_END = __romPos;
    overlay47_VRAM_END = .;

    BFE190_ROM_START = __romPos;
    BFE190_VRAM = ADDR(.BFE190);
    .BFE190 overlay47_VRAM_END : AT(BFE190_ROM_START) SUBALIGN(16)
    {
        FILL(0x00000000);
        BFE190_DATA_START = .;
        build/assets/BFE190.o(.data);
        BFE190_DATA_END = .;
        BFE190_DATA_SIZE = ABSOLUTE(BFE190_DATA_END - BFE190_DATA_START);
    }
    __romPos += SIZEOF(.BFE190);
    BFE190_ROM_END = __romPos;
    BFE190_VRAM_END = .;

    /DISCARD/ :
    {
        *(*);
    }
}

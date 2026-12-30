// @match GC_Pad_Init__Fv
// 0x802BDA40, 120 bytes: GC_Pad_Init(void)
extern "C" unsigned char cpad;
extern "C" unsigned char oldcpad;
extern "C" long PADSetSpec(long);
extern "C" void PADInit(long);
extern "C" unsigned char lbl_803FBAD4;
void GC_KB_Init(void);
extern "C" void SISetSamplingRate(long);
extern "C" unsigned long Rumble_Time[];
void GC_Pad_Init(void) {
    cpad = 0;
    oldcpad = 1;
    if (lbl_803FBAD4 == 0) {
        PADInit(PADSetSpec(2));
        lbl_803FBAD4 = 1;
        GC_KB_Init();
    }
    SISetSamplingRate(5);
    Rumble_Time[1] = 0;
    Rumble_Time[2] = 0;
    Rumble_Time[0] = 0;
    Rumble_Time[3] = 0;
}

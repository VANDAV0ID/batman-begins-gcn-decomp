// @match GC_VM_Console_Reset_Switch_PAL50__Fv
// 0x802CDF4C, 88 bytes: GC_VM_Console_Reset_Switch_PAL50(void)
extern "C" unsigned long TV_Mode;
extern "C" void GXAdjustForOverscan(long, char *, long, long);
extern "C" void VIConfigure(char *);
extern "C" void VIFlush(void);
extern "C" void VIWaitForRetrace(void);
extern "C" unsigned char PAL60_ON;
extern "C" char TV_Mode_Adjusted[];
void GC_VM_Console_Reset_Switch_PAL50(void) {
    if (PAL60_ON) {
        GXAdjustForOverscan(TV_Mode, TV_Mode_Adjusted, 0, 0);
        VIConfigure(TV_Mode_Adjusted);
    }
    VIFlush();
    VIWaitForRetrace();
}

// @match GC_Enable_Locked_Cache__Fv
// 0x802AFAB0, 80 bytes: GC_Enable_Locked_Cache(void)
extern "C" void LCEnable(void);
extern "C" unsigned long Locked_Cache_Base;
extern "C" unsigned char Locked_Cache_Enabled;
void GC_DBG(unsigned long, char *, ...);
void GC_Enable_Locked_Cache(void) {
    if (Locked_Cache_Enabled) {
        return;
    }
    LCEnable();
    Locked_Cache_Base = 0xE0000000;
    Locked_Cache_Enabled = 1;
    GC_DBG(2, "LC ENABLED\n");
}

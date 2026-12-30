// @match GC_ARAM_Reset__Fv
// 0x802A9B58, 12 bytes: GC_ARAM_Reset(void)
extern "C" unsigned long ARAM_Base;
extern "C" unsigned long ARAM_Current;
void GC_ARAM_Reset(void) {
    ARAM_Current = ARAM_Base;
}

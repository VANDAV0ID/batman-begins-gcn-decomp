// @match GC_TC_Get_Counter__Fv
// 0x802C13FC, 32 bytes: GC_TC_Get_Counter(void)
extern "C" void OSGetTime(void);
void GC_TC_Get_Counter(void) {
    OSGetTime();
}

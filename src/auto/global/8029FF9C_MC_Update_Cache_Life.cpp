// @match MC_Update_Cache_Life__Fv
// 0x8029FF9C, 52 bytes: MC_Update_Cache_Life(void)
void MC_Kill_Cache(void);
extern "C" unsigned short GC_MC_Cache_Counter;
extern "C" unsigned long Vi_Frame_Counter;
void MC_Update_Cache_Life(void) {
    if (GC_MC_Cache_Counter + 30 >= (long)Vi_Frame_Counter) {
        return;
    }
    MC_Kill_Cache();
}

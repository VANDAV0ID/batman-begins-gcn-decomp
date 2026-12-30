// @match GC_Mov_Finished__Fv
// 0x802B9AB0, 76 bytes: GC_Mov_Finished(void)
void GC_Mov_Stop(void);
extern "C" unsigned char Mov_Start_Successful;
long HVQM_Has_Finished(void);
signed char GC_Mov_Finished(void) {
    unsigned char v1;
    if (HVQM_Has_Finished() != 0 && Mov_Start_Successful != 0) {
        GC_Mov_Stop();
        return 1;
    }
    v1 = Mov_Start_Successful;
    return v1 == 0;
}

// @match GC_Mov_Play_Frame__Fv
// 0x802B9990, 56 bytes: GC_Mov_Play_Frame(void)
void HVQM_Play_Frame(bool, unsigned short, unsigned short);
extern "C" unsigned char Mov_Start_Successful;
void GC_Mov_Play_Frame(void) {
    if (Mov_Start_Successful == 0) {
        return;
    }
    HVQM_Play_Frame(1, 640, 480);
}

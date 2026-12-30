// @match GC_Mov_Start__FPcbfPvUl
// 0x802B99C8, 168 bytes: GC_Mov_Start(char *, bool, float, void *, unsigned long)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void PreMovieReset(void);
};
void HVQM_Init(void *, unsigned long);
long HVQM_Init_Play(char *, bool);
extern "C" unsigned char Mov_Start_Successful;
extern "C" float HVQM_Volume;
void GC_Mov_Play_Frame(void);
long GC_GX_Wait_Draw_Complete(void);
extern "C" void VIWaitForRetrace(long);
extern "C" unsigned char Movie_Started;
long GC_Mov_Start(char *a1, bool a2, float a3, void *a4, unsigned long a5) {
    long v1;
    EXBaseSoundManager::m_pSoundManager->PreMovieReset();
    HVQM_Init(a4, a5);
    v1 = HVQM_Init_Play(a1, a2);
    Mov_Start_Successful = 1;
    if (v1 == 0) {
        Mov_Start_Successful = v1;
        return 0;
    }
    HVQM_Volume = a3;
    while (Movie_Started == 0) {
        GC_Mov_Play_Frame();
        VIWaitForRetrace(GC_GX_Wait_Draw_Complete());
    }
    return 1;
}

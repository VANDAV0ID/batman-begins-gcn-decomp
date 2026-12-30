// @match GC_Mov_Stop__Fv
// 0x802B9A70, 64 bytes: GC_Mov_Stop(void)
struct EXBaseSoundManager;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void PostMovieReset(void);
};
void HVQM_PreStop_Play(void);
void HVQM_Stop_Play(void);
extern "C" unsigned char Mov_Start_Successful;
void GC_Mov_Stop(void) {
    if (Mov_Start_Successful) {
        HVQM_PreStop_Play();
        HVQM_Stop_Play();
        Mov_Start_Successful = 0;
    }
    EXBaseSoundManager::m_pSoundManager->PostMovieReset();
}

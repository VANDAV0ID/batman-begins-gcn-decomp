// @match CreateSaveMenuScreen__4XApp
// 0x8014A7E4, 212 bytes: XApp::CreateSaveMenuScreen(void)
struct EXBaseSoundManager;
struct EXBaseWnd;
struct XApp;
struct XCtrlBatman;
struct XHudScriptWnd;
struct XMusic;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void StartSound(unsigned long);
};
struct EXBaseWnd {
    void PauseParticleSystems(signed char);
};
struct XApp {
    void CreateSaveMenuScreen(void);
    void SetUpdateState(long);
    char pad_0[0x330];
    XHudScriptWnd *m_330;
};
struct XCtrlBatman {
    void DisableHud(signed char);
    void DisableHudUpdate(signed char);
};
struct XHudScriptWnd {
    XHudScriptWnd(unsigned long, unsigned long);
    void SetBlurBackGroundEffect(void);
    char pad_0[0x909C];
    void *m_909C;
    char pad_90A0[0x48];
};
struct XMusic {
    void SetupPauseMusic(void);
    long m_0[4];
};
extern "C" XCtrlBatman *gpCtrlBatman;
extern "C" EXBaseWnd *gpGameWnd;
extern "C" XMusic gMusic;
extern "C" XApp theApp;
void XApp::CreateSaveMenuScreen(void) {
    long v1;
    v1 = (long)m_330;
    if (v1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    m_330 = new XHudScriptWnd(0x40011E9, 0x1080005);
    gpCtrlBatman->DisableHud(1);
    gpCtrlBatman->DisableHudUpdate(1);
    gpGameWnd->PauseParticleSystems(1);
    gMusic.SetupPauseMusic();
    EXBaseSoundManager::m_pSoundManager->StartSound(0x1AF00312);
    m_330->m_909C = (void *)((char *)this + 816);
    theApp.SetUpdateState(4);
    m_330->SetBlurBackGroundEffect();
}

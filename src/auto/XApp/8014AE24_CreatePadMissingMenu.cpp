// @match CreatePadMissingMenu__4XAppSc
// 0x8014AE24, 248 bytes: XApp::CreatePadMissingMenu(signed char)
struct EXBaseSoundManager;
struct EXBaseWnd;
struct S_v3;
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
struct S_v3 {
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct XApp {
    void CreatePadMissingMenu(signed char);
    void SetUpdateState(long);
    char pad_0[0x2B7];
    unsigned char m_2B7;
    char pad_2B8[0x78];
    unsigned long m_330;
    XHudScriptWnd *m_334;
};
struct XCtrlBatman {
    void DisableHud(signed char);
    void DisableHudUpdate(signed char);
};
struct XHudScriptWnd {
    XHudScriptWnd(unsigned long, unsigned long);
    char pad_0[0x8FB3];
    unsigned char m_8FB3;
    char pad_8FB4[0xE8];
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
void XApp::CreatePadMissingMenu(signed char a1) {
    long v1;
    XHudScriptWnd *v2;
    S_v3 *v3;
    v1 = (long)m_334;
    if (v1) {
        v1 = 1;
    } else {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v2 = new XHudScriptWnd(0x4000D07, 0x1080005);
    m_334 = v2;
    v2->m_8FB3 = a1;
    v3 = (S_v3 *)m_330;
    if (v3) {
        v3->m_6C |= 32768;
    }
    gpCtrlBatman->DisableHud(1);
    gpCtrlBatman->DisableHudUpdate(1);
    gpGameWnd->PauseParticleSystems(1);
    gMusic.SetupPauseMusic();
    EXBaseSoundManager::m_pSoundManager->StartSound(0x1AF00312);
    m_2B7 = 1;
    m_334->m_909C = (void *)((char *)this + 820);
    theApp.SetUpdateState(4);
}

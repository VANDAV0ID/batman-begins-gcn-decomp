// @match InitSoundManager__9EXBaseApp
// 0x801C5514, 120 bytes: EXBaseApp::InitSoundManager(void)
struct EXBaseApp;
struct EXBaseSoundManager;
struct EXSoundManager;
struct S_v1;
struct EXBaseApp {
    long InitSoundManager(void);
};
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void RegisterWatcherVars(void) const;
    void SetLoadingSpeed(signed char);
    static long Init(EXBaseSoundManager *);
};
struct EXSoundManager {
    EXSoundManager(void);
    long m_0[1340];
};
struct S_v1_base {
    char pad_0[0x14EC];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v1 : S_v1_base {
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long EXBaseApp::InitSoundManager(void) {
    S_v1 *v1;
    if (EXBaseSoundManager::Init((EXBaseSoundManager *)new EXSoundManager) == 0) {
        return 0;
    }
    v1 = (S_v1 *)EXBaseSoundManager::m_pSoundManager;
    if (v1->vf_00C() == 0) {
        return 0;
    }
    EXBaseSoundManager::m_pSoundManager->RegisterWatcherVars();
    EXBaseSoundManager::m_pSoundManager->SetLoadingSpeed(1);
    return 1;
}

// @match _._14cRacingManager
// 0x801230C4, 176 bytes: cRacingManager::~cRacingManager(void)
struct EXBaseWnd;
struct S_g_391650;
struct S_ret_802888D0;
struct XGeoFilesManager;
struct XString;
struct cRacingManager;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EXBaseWnd {
    S_ret_802888D0 *ParticleSysMgr(void);
    void DeleteParticleSysMem(void);
    void DeleteSwooshSysMem(void);
};
struct S_g_391650 {
    char pad_0[0x15C];
    float m_15C;
    float m_160;
};
struct S_ret_802888D0 {
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct XGeoFilesManager {
    void ReleaseFile(unsigned long, unsigned long);
    long m_0[4];
};
struct XString {
    ~XString(void);
    long m_0[1];
};
struct cRacingManager {
    ~cRacingManager(void);
    static unsigned long gp_RacingManager;
    void FreeHelicopterLightShadow(signed char);
    char pad_0[0x170];
    XString m_170;
};
extern "C" XGeoFilesManager gGeoFileManager;
extern "C" S_g_391650 theApp;
extern "C" EXBaseWnd *gpGameWnd;
void EXFree(void *);
cRacingManager::~cRacingManager(void) {
    FreeHelicopterLightShadow(0);
    gGeoFileManager.ReleaseFile(0x107001C, 0);
    theApp.m_15C = 0.001f;
    cRacingManager::gp_RacingManager = 0;
    theApp.m_160 = 1.5e+03f;
    gpGameWnd->ParticleSysMgr()->m_3C = 0;
    gpGameWnd->DeleteParticleSysMem();
    gpGameWnd->DeleteSwooshSysMem();
}

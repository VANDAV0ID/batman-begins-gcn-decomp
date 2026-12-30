// @match InitDisplay__9EXBaseApp
// 0x801C5450, 108 bytes: EXBaseApp::InitDisplay(void)
struct EXBaseApp;
struct EXBaseDisplay;
struct EXBaseRenderEnv;
struct EXDisplay;
struct S_v1;
struct EXBaseApp {
    long InitDisplay(void);
};
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
    static long Init(EXBaseDisplay *);
};
struct EXBaseRenderEnv {
    void RegisterWatcherVars(void);
};
struct EXDisplay {
    EXDisplay(void);
    long m_0[24];
};
struct S_v1_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v1 : S_v1_base {
};
extern "C" char g_RenderEnv;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long EXBaseApp::InitDisplay(void) {
    S_v1 *v1;
    if (EXBaseDisplay::Init((EXBaseDisplay *)new EXDisplay) == 0) {
        return 0;
    }
    v1 = (S_v1 *)EXBaseDisplay::m_pDisplay;
    if (v1->vf_00C() == 0) {
        return 0;
    }
    ((EXBaseRenderEnv *)(char *)&g_RenderEnv)->RegisterWatcherVars();
    return 1;
}

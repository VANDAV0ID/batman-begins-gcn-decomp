// @match InitDisplay__4XApp
// 0x80148D08, 136 bytes: XApp::InitDisplay(void)
struct EXBaseDisplay;
struct EXBaseRenderEnv;
struct EXDisplay;
struct S_v1;
struct S_v2;
struct XApp;
struct XDisplay;
struct EXBaseDisplay {
    static unsigned long m_pDisplay;
    static long Init(EXBaseDisplay *);
};
struct EXBaseRenderEnv {
    void RegisterWatcherVars(void);
};
struct S_v2_base {
    char pad_0[0x5C];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v2 : S_v2_base {
};
struct XApp {
    long InitDisplay(void);
};
struct EXDisplay {
    EXDisplay(void);
    char pad_0[0x5C];
    virtual void vf_008(void);
};
struct XDisplay : EXDisplay {
    XDisplay(void) {}
    virtual void vf_00C(void);
};
extern "C" char g_RenderEnv;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
long XApp::InitDisplay(void) {
    XDisplay *v1;
    S_v2 *v2;
    v1 = new XDisplay;
    if (EXBaseDisplay::Init((EXBaseDisplay *)v1) == 0) {
        return 0;
    }
    v2 = (S_v2 *)EXBaseDisplay::m_pDisplay;
    if (v2->vf_00C() == 0) {
        return 0;
    }
    ((EXBaseRenderEnv *)(char *)&g_RenderEnv)->RegisterWatcherVars();
    return 1;
}

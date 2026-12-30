// @match _._11XPIPGameWnd
// 0x80087B74, 132 bytes: XPIPGameWnd::~XPIPGameWnd(void)
struct EXBaseDisplay;
struct EXCamera;
struct EXProjector;
struct EXTexture;
struct EXWnd;
struct XPIPGameWnd;
struct EXBaseDisplay {
    static EXBaseDisplay *m_pDisplay;
    void DelRuntimeTexture(EXTexture *);
};
struct EXCamera {
    ~EXCamera(void);
    long m_0[1];
};
struct EXProjector {
    ~EXProjector(void);
    long m_0[1];
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct XPIPGameWnd : EXWnd {
    ~XPIPGameWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x4C];
    EXCamera m_1B8;
    char pad_1BC[0xAC];
    EXProjector m_268;
    char pad_26C[0x7C];
    unsigned long m_2E8;
};
extern "C" unsigned long gpPIPGameWnd;
XPIPGameWnd::~XPIPGameWnd(void) {
    EXTexture *v1;
    v1 = (EXTexture *)m_2E8;
    if (v1) {
        EXBaseDisplay::m_pDisplay->DelRuntimeTexture(v1);
        m_2E8 = 0;
    }
    gpPIPGameWnd = 0;
}

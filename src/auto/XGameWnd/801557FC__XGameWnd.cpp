// @match _._8XGameWnd
// 0x801557FC, 396 bytes: XGameWnd::~XGameWnd(void)
struct EXCamera;
struct EXDebugWndMgr;
struct EXMenu;
struct EXProjector;
struct EXStateSaver;
struct EXString;
struct EXWnd;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XAnimIcon;
struct XGameWnd;
struct XGenMessage;
template <class T> inline T *Obj(T *p) { return p; }
struct EXCamera {
    ~EXCamera(void);
    long m_0[1];
};
struct EXDebugWndMgr {
    static EXDebugWndMgr *m_pDebugWndMgr;
    void RegisterMenu(EXMenu *, unsigned long);
};
struct EXProjector {
    ~EXProjector(void);
    long m_0[1];
};
struct EXStateSaver {
    EXStateSaver(void) {}
    EXStateSaver(EXString &);
    void Save(EXString &, unsigned long);
    ~EXStateSaver(void);
    long m_0[4];
};
struct EXString {
    EXString(void) {}
    EXString(const EXString &v) { *(long *)this = *(long *)&v; IncRefCount(); }
    ~EXString() { DeallocMem(); }
    void IncRefCount(void);
    EXString &operator=(EXString &);
    EXString(char *);
    void DeallocMem(void);
    long m_0[2];
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v3 : S_v3_base {
};
struct S_v4_base {
    char pad_0[0x168];
    virtual void vf_008(long);
};
struct S_v4 : S_v4_base {
};
struct XAnimIcon {
    ~XAnimIcon(void);
    long m_0[1];
};
struct XGenMessage {
    ~XGenMessage(void);
    long m_0[1];
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0xD8];
    unsigned long m_D8;
    char pad_DC[0x8C];
    virtual void vf_008(void);
};
struct XGameWnd : EXWnd {
    ~XGameWnd(void);
    void ReleaseLevel(void);
    virtual void vf_00C(void);
    char pad_16C[0x4C];
    EXCamera m_1B8;
    char pad_1BC[0xAC];
    EXProjector m_268;
    char pad_26C[0x6C];
    XAnimIcon m_2D8;
    char pad_2DC[0x148];
    unsigned long m_424;
    unsigned long m_428;
    char pad_42C[0x4];
    unsigned long m_430;
    char pad_434[0x12C];
    XGenMessage m_560;
    char pad_564[0x2C];
    EXCamera m_590;
};
extern "C" unsigned long gCurrentMap_GeoHash;
extern "C" unsigned long gpGameWnd;
XGameWnd::~XGameWnd(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    EXStateSaver l8(EXString("InitialLevel"));
    l8.Save(EXString("GCLevel"), gCurrentMap_GeoHash);
    ReleaseLevel();
    EXDebugWndMgr::m_pDebugWndMgr->RegisterMenu(0, 0);
    v1 = (S_v1 *)m_D8;
    if (v1) {
        v1->vf_008(3);
        m_D8 = 0;
    }
    v2 = (S_v2 *)m_430;
    if (v2) {
        v2->vf_008(3);
        m_430 = 0;
    }
    v3 = (S_v3 *)m_424;
    if (v3) {
        v3->vf_008(3);
        m_424 = 0;
    }
    v4 = (S_v4 *)m_428;
    if (v4) {
        v4->vf_008(3);
        m_428 = 0;
    }
    gpGameWnd = 0;
}

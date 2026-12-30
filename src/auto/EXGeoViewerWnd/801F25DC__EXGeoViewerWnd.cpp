// @match _._14EXGeoViewerWnd
// 0x801F25DC, 172 bytes: EXGeoViewerWnd::~EXGeoViewerWnd(void)
struct EXCamera;
struct EXGeoViewerWnd;
struct EXStringArray;
struct EXWnd;
struct S_v1;
struct S_v2;
struct EXCamera {
    ~EXCamera(void);
};
struct EXStringArray {
    ~EXStringArray(void);
};
struct S_v1_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0xD8];
    unsigned long m_D8;
    char pad_DC[0x8C];
    virtual void vf_008(void);
};
struct EXGeoViewerWnd : EXWnd {
    ~EXGeoViewerWnd(void);
    virtual void vf_00C(void);
    char pad_16C[0x104];
    EXCamera m_270;
    char pad_274[0x14C];
    unsigned long m_3C0;
    char pad_3C4[0x98];
    EXStringArray m_45C;
};
EXGeoViewerWnd::~EXGeoViewerWnd(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_3C0;
    if (v1) {
        v1->vf_008(3);
        m_3C0 = 0;
    }
    v2 = (S_v2 *)m_D8;
    if (v2) {
        v2->vf_008(3);
        m_D8 = 0;
    }
}

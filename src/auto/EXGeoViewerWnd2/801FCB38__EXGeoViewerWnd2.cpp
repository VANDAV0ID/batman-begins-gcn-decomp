// @match _._15EXGeoViewerWnd2
// 0x801FCB38, 172 bytes: EXGeoViewerWnd2::~EXGeoViewerWnd2(void)
struct EXCamera;
struct EXGeoViewerWnd2;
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
    char pad_0[0x48];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v2 : S_v2_base {
};
struct EXWnd {
    ~EXWnd(void);
    char pad_0[0x168];
    virtual void vf_008(void);
};
struct EXGeoViewerWnd2 : EXWnd {
    ~EXGeoViewerWnd2(void);
    virtual void vf_00C(void);
    char pad_16C[0xC4];
    EXCamera m_230;
    char pad_234[0x144];
    unsigned long m_378;
    char pad_37C[0x60];
    EXStringArray m_3DC;
    char pad_3E0[0xC];
    unsigned long m_3EC;
};
EXGeoViewerWnd2::~EXGeoViewerWnd2(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_378;
    if (v1) {
        v1->vf_008(3);
        m_378 = 0;
    }
    v2 = (S_v2 *)m_3EC;
    if (v2) {
        v2->vf_00C(3);
        m_3EC = 0;
    }
}

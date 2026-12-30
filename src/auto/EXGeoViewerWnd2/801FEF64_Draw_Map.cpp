// @match Draw_Map__15EXGeoViewerWnd2
// 0x801FEF64, 216 bytes: EXGeoViewerWnd2::Draw_Map(void)
struct EXBaseDisplay;
struct EXBaseWnd;
struct EXCamera;
struct EXGeoViewerWnd2;
struct EXItemEnv;
struct EXMaths;
struct EXMatrix;
struct S_v2;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        EXMaths::mat_44 transpose(void) const;
        long m_0[16];
    };
};
struct EXBaseDisplay {
    static char ms_mtxArray[];
};
struct EXBaseWnd {
    long RenderItemEnvView(EXCamera &, EXMatrix &);
};
struct EXGeoViewerWnd2 {
    void Draw_Map(void);
    char pad_0[0x2C4];
    unsigned long m_2C4;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    void ProcessEnvViews(void);
};
struct EXMatrix {
    long m_0[16];
};
struct S_v2 {
    char pad_0[0x20];
    unsigned long m_20;
};
void EXGeoViewerWnd2::Draw_Map(void) {
    EXMatrix l8;
    unsigned long v1;
    S_v2 *v2;
    v1 = 0;
    v2 = (S_v2 *)m_2C4;
    if (v2) {
        v1 = v2->m_20;
    }
    if (v1 == 0) {
        return;
    }
    EXMaths::mat_44 l72 = ((EXMaths::mat_44 *)(EXBaseDisplay::ms_mtxArray + 192))->transpose();
    l8 = *(EXMatrix *)&l72;
    ((EXBaseWnd *)this)->RenderItemEnvView(*(EXCamera *)((char *)this + 560), l8);
    EXItemEnv::m_pTheItemEnv->ProcessEnvViews();
}

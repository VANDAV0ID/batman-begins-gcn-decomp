// @match _SolidRect2D__5EXWndGQ22ex4RGBAllll
// 0x802A79CC, 120 bytes: EXWnd::_SolidRect2D(ex::RGBA, long, long, long, long)
struct EXSprite2D;
struct EXWnd;
struct S_l8;
struct ex;
struct ex {
    struct RGBA;
    struct RGBA {
        unsigned long m_0;
    };
};
struct EXWnd_base {
    char pad_0[0x168];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void _DrawSprite2D(EXSprite2D &);
};
struct EXWnd : EXWnd_base {
    void _SolidRect2D(ex::RGBA, long, long, long, long);
};
struct S_l8 {
    unsigned long m_0;
    short m_4;
    short m_6;
    short m_8;
    short m_A;
    float m_C;
    float m_10;
    float m_14;
    float m_18;
    char pad_1C[0x4];
};
void EXWnd::_SolidRect2D(ex::RGBA a1, long a2, long a3, long a4, long a5) {
    S_l8 l8;
    unsigned long v1;
    v1 = a1.m_0;
    l8.m_8 = a4 - a2;
    l8.m_A = a5 - a3;
    l8.m_C = 0.5f;
    l8.m_10 = 0.5f;
    l8.m_14 = 0.5f;
    l8.m_18 = 0.5f;
    l8.m_0 = (v1 & -256) | ((v1 >> 1) & 127);
    l8.m_4 = a2;
    l8.m_6 = a3;
    _DrawSprite2D(*(EXSprite2D *)&l8);
}

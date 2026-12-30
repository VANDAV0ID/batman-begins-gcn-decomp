// @match DrawAnimIcon__9XAnimIconR5EXWnd
// 0x80084A60, 172 bytes: XAnimIcon::DrawAnimIcon(EXWnd &)
struct EXBaseWnd;
struct EXGeoFile;
struct EXSprite2D;
struct EXWnd;
struct XAnimIcon;
struct EXBaseWnd {
    void SelectSprite2DTexture(EXGeoFile *, unsigned long, signed char, signed char);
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
};
struct XAnimIcon {
    void DrawAnimIcon(EXWnd &);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x3C];
    unsigned long m_48;
};
void XAnimIcon::DrawAnimIcon(EXWnd &a1) {
    unsigned long v1;
    long v2;
    long v3;
    unsigned long v4;
    EXGeoFile *v5;
    signed char v6;
    v1 = m_48;
    v2 = 1;
    if ((v1 & 4) == 0) {
        v2 = 0;
    }
    if (v2) {
        return;
    }
    v3 = 1;
    if ((v1 & 2) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v4 = m_0;
    if (v4 == 0) {
        return;
    }
    v5 = (EXGeoFile *)m_8;
    if (v5) {
        v6 = 1;
        if ((v1 & 8) == 0) {
            v6 = 0;
        }
        ((EXBaseWnd *)&a1)->SelectSprite2DTexture(v5, v4, v6, 0);
    }
    a1._DrawSprite2D(*(EXSprite2D *)((char *)this + 12));
}

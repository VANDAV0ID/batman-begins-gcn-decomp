// @match Draw__5XIconR5EXWnd
// 0x8008265C, 156 bytes: XIcon::Draw(EXWnd &)
struct EXBaseWnd;
struct EXGeoFile;
struct EXSprite2D;
struct EXWnd;
struct XIcon;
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
struct XIcon {
    long Draw(EXWnd &);
    unsigned long m_0;
    char pad_4[0x20];
    unsigned long m_24;
    unsigned long m_28;
};
long XIcon::Draw(EXWnd &a1) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    EXGeoFile *v4;
    signed char v5;
    signed char v6;
    v1 = m_24;
    v2 = 1;
    if ((v1 & 1) == 0) {
        v2 = 0;
    }
    if (v2 == 0) {
        v3 = m_0;
        if (v3) {
            v4 = (EXGeoFile *)m_28;
            v5 = 1;
            if ((v1 & 2) == 0) {
                v5 = 0;
            }
            v6 = 1;
            if ((v1 & 4) == 0) {
                v6 = 0;
            }
            ((EXBaseWnd *)&a1)->SelectSprite2DTexture(v4, v3, v5, v6);
            a1._DrawSprite2D(*(EXSprite2D *)((char *)this + 8));
        }
    }
    return 1;
}

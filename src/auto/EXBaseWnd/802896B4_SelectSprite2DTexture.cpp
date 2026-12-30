// @match SelectSprite2DTexture__9EXBaseWndP9EXGeoFileUlScSc
// 0x802896B4, 112 bytes: EXBaseWnd::SelectSprite2DTexture(EXGeoFile *, unsigned long, signed char, signed char)
struct EXBaseWnd;
struct EXGeoFile;
struct EXGeoHeader;
struct EXBaseWnd_base {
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
    virtual void vf_0AC(long, long, long);
};
struct EXBaseWnd : EXBaseWnd_base {
    void SelectSprite2DTexture(EXGeoFile *, unsigned long, signed char, signed char);
};
struct EXGeoFile {
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
void EXBaseWnd::SelectSprite2DTexture(EXGeoFile *a1, unsigned long a2, signed char a3, signed char a4) {
    EXGeoHeader *v1;
    long v2;
    if (a1) {
        v1 = (EXGeoHeader *)a1->m_20;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v2 = v1->Texture(a2);
    vf_0AC(v2, a3, a4);
}

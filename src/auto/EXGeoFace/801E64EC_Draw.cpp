// @match Draw__9EXGeoFaceP9EXGDiDataUl
// 0x801E64EC, 144 bytes: EXGeoFace::Draw(EXGDiData *, unsigned long)
struct EXBaseDisplay;
struct EXGDiData;
struct EXGeoFace;
struct EXGeoHeader;
struct S_v1;
struct EXBaseDisplay {
    static unsigned long ms_pActiveWnd;
    static EXGeoHeader *ms_pGeoHeader;
};
struct EXGeoFace {
    void Draw(EXGDiData *, unsigned long);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
struct EXGeoHeader {
    long Texture(unsigned long) const;
};
struct S_v1_base {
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
    virtual void vf_084(long);
    virtual void vf_088(void);
    virtual void vf_08C(long);
    virtual void vf_090(long, char *);
};
struct S_v1 : S_v1_base {
};
void EXGeoFace::Draw(EXGDiData *a1, unsigned long a2) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)EXBaseDisplay::ms_pActiveWnd;
    if (v1 == 0) {
        return;
    }
    v2 = EXBaseDisplay::ms_pGeoHeader->Texture(m_4);
    v1->vf_084(0);
    v1->vf_08C(v2);
    v1->vf_090(m_8, (char *)((char *)this + 16));
}

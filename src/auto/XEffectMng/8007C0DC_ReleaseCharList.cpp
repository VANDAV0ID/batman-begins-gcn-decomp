// @match ReleaseCharList__10XEffectMng
// 0x8007C0DC, 112 bytes: XEffectMng::ReleaseCharList(void)
struct S_v3;
struct XEffectMng;
struct S_v3_base {
    char pad_0[0x28];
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
};
struct S_v3 : S_v3_base {
};
struct XEffectMng {
    void ReleaseCharList(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
void XEffectMng::ReleaseCharList(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 < (long)m_1C) {
        v2 = 0;
        while (v1 < (long)m_1C) {
            v1 = v1 + 1;
            v3 = (S_v3 *)(v2 + m_14);
            v2 = v2 + 48;
            v3->vf_054();
        }
    }
    m_1C = 0;
}

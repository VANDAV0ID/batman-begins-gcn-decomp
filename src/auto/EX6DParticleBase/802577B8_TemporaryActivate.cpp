// @match TemporaryActivate__16EX6DParticleBase
// 0x802577B8, 160 bytes: EX6DParticleBase::TemporaryActivate(void)
struct EX6DContactGroup;
struct EX6DParticleBase;
struct S_v4;
struct S_v6;
struct EX6DContactGroup {
    void SetActive(signed char);
};
struct EX6DParticleBase {
    void TemporaryActivate(void);
    char pad_0[0x4];
    short m_4;
    char pad_6[0x3A];
    unsigned long m_40;
    char pad_44[0x15];
    unsigned char m_59;
    char pad_5A[0xA2];
    unsigned long m_FC;
    char pad_100[0x40];
    unsigned long m_140;
    char pad_144[0xC];
    unsigned long m_150;
};
struct S_v4_base {
    char pad_0[0xC];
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
    virtual void vf_06C(long);
};
struct S_v4 : S_v4_base {
    char pad_10[0x49];
    unsigned char m_59;
};
struct S_v6 {
    char pad_0[0x39];
    unsigned char m_39;
};
void EX6DParticleBase::TemporaryActivate(void) {
    unsigned short v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned char v5;
    S_v6 *v6;
    unsigned char v7;
    v1 = m_4;
    v2 = m_140;
    m_59 = 1;
    m_4 = v1 & 65503;
    if (v2) {
        v3 = m_150;
        ((float *)v2)[v3] = 1e+02f;
    }
    v4 = (S_v4 *)m_40;
    if (v4) {
        v5 = v4->m_59;
        if (v5 == 0) {
            v4->vf_06C(1);
        }
    }
    v6 = (S_v6 *)m_FC;
    v7 = v6->m_39;
    if (v7) {
        return;
    }
    ((EX6DContactGroup *)v6)->SetActive(1);
}

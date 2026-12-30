// @match SetActive__10EX6DObjectSc
// 0x80269F5C, 108 bytes: EX6DObject::SetActive(signed char)
struct EX6DObject;
struct S_v2;
struct EX6DObject {
    void SetActive(signed char);
    char pad_0[0x4];
    unsigned short m_4;
    char pad_6[0x3A];
    unsigned long m_40;
    char pad_44[0x15];
    unsigned char m_59;
};
struct S_v2_base {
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
    virtual void vf_06C(void);
};
struct S_v2 : S_v2_base {
    char pad_10[0x49];
    signed char m_59;
};
void EX6DObject::SetActive(signed char a1) {
    S_v2 *v2;
    m_59 = a1;
    if (a1) {
        m_4 &= 65503;
    } else {
        m_4 |= 32;
    }
    v2 = (S_v2 *)m_40;
    if (v2 == 0) {
        return;
    }
    if (v2->m_59 == a1) {
        return;
    }
    v2->vf_06C();
}

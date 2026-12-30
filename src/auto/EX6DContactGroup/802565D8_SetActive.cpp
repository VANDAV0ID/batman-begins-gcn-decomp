// @match SetActive__16EX6DContactGroupSc
// 0x802565D8, 124 bytes: EX6DContactGroup::SetActive(signed char)
struct EX6DContactGroup;
struct S_v4;
struct EX6DContactGroup {
    void SetActive(signed char);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x29];
    unsigned char m_39;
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
    signed char m_59;
};
void EX6DContactGroup::SetActive(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    v1 = m_8;
    m_39 = a1;
    if ((long)v1 <= 0) {
        return;
    }
    v2 = v1;
    v3 = 0;
    do {
        v4 = (S_v4 *)*(unsigned long *)(m_C + v3);
        if (v4->m_59 != a1) {
            v4->vf_06C(a1);
        }
        v3 = v3 + 4;
        v2 = v2 + -1;
    } while (v2);
}

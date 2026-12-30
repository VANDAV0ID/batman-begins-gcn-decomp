// @match GetDatum_ChildLink__C14EXItemAnimatorUlR16EXDatumTempArrayUl
// 0x8020F138, 104 bytes: EXItemAnimator::GetDatum_ChildLink(unsigned long, EXDatumTempArray &, unsigned long) const
struct EXDatumTempArray;
struct EXItemAnimator;
struct S_v1;
struct EXItemAnimator {
    void GetDatum_ChildLink(unsigned long, EXDatumTempArray &, unsigned long) const;
    char pad_0[0x10];
    unsigned long m_10;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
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
    virtual void vf_038(long, char *, long);
};
struct S_v1 : S_v1_base {
};
void EXItemAnimator::GetDatum_ChildLink(unsigned long a1, EXDatumTempArray &a2, unsigned long a3) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_10;
    while (v1) {
        v1->vf_038(a1, (char *)&a2, a3);
        v1 = (S_v1 *)v1->m_4;
    }
}

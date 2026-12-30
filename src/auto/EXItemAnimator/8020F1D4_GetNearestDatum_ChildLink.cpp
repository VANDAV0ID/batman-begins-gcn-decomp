// @match GetNearestDatum_ChildLink__C14EXItemAnimatorR8EXVectorR11EXDatumTempUl
// 0x8020F1D4, 116 bytes: EXItemAnimator::GetNearestDatum_ChildLink(EXVector &, EXDatumTemp &, unsigned long) const
struct EXDatumTemp;
struct EXItemAnimator;
struct EXVector;
struct S_v1;
struct EXItemAnimator {
    long GetNearestDatum_ChildLink(EXVector &, EXDatumTemp &, unsigned long) const;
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
    virtual void vf_038(void);
    virtual long vf_03C(char *, char *, long);
};
struct S_v1 : S_v1_base {
};
long EXItemAnimator::GetNearestDatum_ChildLink(EXVector &a1, EXDatumTemp &a2, unsigned long a3) const {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_10;
    while (v1) {
        v2 = v1->vf_03C((char *)&a1, (char *)&a2, a3);
        if (v2) {
            return v2;
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}

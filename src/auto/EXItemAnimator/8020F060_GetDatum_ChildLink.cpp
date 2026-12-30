// @match GetDatum_ChildLink__C14EXItemAnimatorUlR11EXDatumTempUlRPv
// 0x8020F060, 124 bytes: EXItemAnimator::GetDatum_ChildLink(unsigned long, EXDatumTemp &, unsigned long, void *&) const
struct EXDatumTemp;
struct EXItemAnimator;
struct S_v1;
struct EXItemAnimator {
    long GetDatum_ChildLink(unsigned long, EXDatumTemp &, unsigned long, void *&) const;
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
    virtual long vf_034(long, char *, long, char *);
};
struct S_v1 : S_v1_base {
};
long EXItemAnimator::GetDatum_ChildLink(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *&a4) const {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_10;
    while (v1) {
        v2 = v1->vf_034(a1, (char *)&a2, a3, (char *)&a4);
        if (v2) {
            return v2;
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}

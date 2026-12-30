// @match DoGrabPoint_ChildLink__C14EXItemAnimatorR8EXMatrixR20EXGrabPointArrayTempUl
// 0x8020F2C0, 120 bytes: EXItemAnimator::DoGrabPoint_ChildLink(EXMatrix &, EXGrabPointArrayTemp &, unsigned long) const
struct EXGrabPointArrayTemp;
struct EXItemAnimator;
struct EXMatrix;
struct S_v1;
struct EXItemAnimator {
    signed char DoGrabPoint_ChildLink(EXMatrix &, EXGrabPointArrayTemp &, unsigned long) const;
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
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual long vf_044(char *, char *, long);
};
struct S_v1 : S_v1_base {
};
signed char EXItemAnimator::DoGrabPoint_ChildLink(EXMatrix &a1, EXGrabPointArrayTemp &a2, unsigned long a3) const {
    S_v1 *v1;
    signed char v2;
    long v3;
    v1 = (S_v1 *)m_10;
    v2 = 0;
    while (v1) {
        v3 = v1->vf_044((char *)&a1, (char *)&a2, a3);
        v1 = (S_v1 *)v1->m_4;
        v2 = (signed char)(v2 | v3);
    }
    return v2;
}

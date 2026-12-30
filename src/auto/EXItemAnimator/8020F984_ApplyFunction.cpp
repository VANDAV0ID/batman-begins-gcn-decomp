// @match ApplyFunction__14EXItemAnimatorPFP14EXItemAnimatorPv_UlPv
// 0x8020F984, 112 bytes: EXItemAnimator::ApplyFunction(unsigned long (*)(EXItemAnimator *, void *), void *)
struct EXItemAnimator;
struct S_v1;
struct EXItemAnimator {
    void ApplyFunction(unsigned long (*)(EXItemAnimator *, void *), void *);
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
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(long, char *);
};
struct S_v1 : S_v1_base {
};
void EXItemAnimator::ApplyFunction(unsigned long (*a1)(EXItemAnimator *, void *), void *a2) {
    S_v1 *v1;
    void (*fn_a1)(char *, char *) = (void (*)(char *, char *))a1;
    fn_a1((char *)this, (char *)a2);
    v1 = (S_v1 *)m_10;
    while (v1) {
        v1->vf_060((long)a1, (char *)a2);
        v1 = (S_v1 *)v1->m_4;
    }
}

// @match DoEntityScoop_ChildLink__C14EXItemAnimatorR8EXMatrixR20EXCollisionScoopTempUl
// 0x8020F3D0, 104 bytes: EXItemAnimator::DoEntityScoop_ChildLink(EXMatrix &, EXCollisionScoopTemp &, unsigned long) const
struct EXCollisionScoopTemp;
struct EXItemAnimator;
struct EXMatrix;
struct S_v1;
struct EXItemAnimator {
    void DoEntityScoop_ChildLink(EXMatrix &, EXCollisionScoopTemp &, unsigned long) const;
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
    virtual void vf_050(char *, char *, long);
};
struct S_v1 : S_v1_base {
};
void EXItemAnimator::DoEntityScoop_ChildLink(EXMatrix &a1, EXCollisionScoopTemp &a2, unsigned long a3) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_10;
    while (v1) {
        v1->vf_050((char *)&a1, (char *)&a2, a3);
        v1 = (S_v1 *)v1->m_4;
    }
}

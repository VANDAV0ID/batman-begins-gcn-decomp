// @match BuildEntityInfoArray__21EXItemAnimator_ScriptR8EXMatrixR21EXGeoEntity_InfoArraySc
// 0x80224838, 136 bytes: EXItemAnimator_Script::BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char)
struct EXGeoEntity_InfoArray;
struct EXItemAnimator_Script;
struct EXMatrix;
struct EXPlacementItem;
struct S_v4;
struct S_v6;
struct EXItemAnimator_Script {
    void BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x10];
    unsigned char m_124;
};
struct EXPlacementItem {
    long CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
struct S_v4 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v6_base {
    char pad_0[0x18];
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
    virtual void vf_064(long, char *, long);
};
struct S_v6 : S_v6_base {
};
void EXItemAnimator_Script::BuildEntityInfoArray(EXMatrix &a1, EXGeoEntity_InfoArray &a2, signed char a3) {
    unsigned long l8;
    long v1;
    unsigned char v2;
    long v3;
    S_v4 *v4;
    S_v6 *v6;
    long v7;
    l8 = 0;
    v1 = ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    v2 = m_124;
    v3 = v1;
    v4 = (S_v4 *)m_110;
    v7 = 0;
    while (v7 < v2) {
        v6 = (S_v6 *)v4->m_8;
        if (v6) {
            v6->vf_064(v3, (char *)&a2, 0);
        }
        v4 = (S_v4 *)((char *)v4 + 32);
        v7 = v7 + 1;
    }
}

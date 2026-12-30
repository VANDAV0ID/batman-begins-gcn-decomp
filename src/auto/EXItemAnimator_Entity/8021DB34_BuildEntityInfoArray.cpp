// @match BuildEntityInfoArray__21EXItemAnimator_EntityR8EXMatrixR21EXGeoEntity_InfoArraySc
// 0x8021DB34, 280 bytes: EXItemAnimator_Entity::BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char)
struct EXGeoComplexRefObject;
struct EXGeoEntity_InfoArray;
struct EXItemAnimator_Entity;
struct EXMaths;
struct EXMatrix;
struct EXPlacementItem;
struct S_v1;
struct S_v3;
struct EXMaths {
    struct mat_44;
    struct mat_44 {
        long m_0[16];
    };
};
struct EXGeoComplexRefObject {
    long GeoEntityHeader(void);
};
struct EXGeoEntity_InfoArray {
    char pad_0[0x54];
    unsigned long m_54;
};
struct EXItemAnimator_Entity {
    void BuildEntityInfoArray(EXMatrix &, EXGeoEntity_InfoArray &, signed char);
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXPlacementItem {
    long CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
struct S_v1 {
    unsigned long m_0;
    char pad_4[0x8];
    unsigned long m_C;
};
struct S_v3_base {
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
    virtual void vf_040(char *, long);
};
struct S_v3 : S_v3_base {
};
void EXItemAnimator_Entity::BuildEntityInfoArray(EXMatrix &a1, EXGeoEntity_InfoArray &a2, signed char a3) {
    unsigned long l8;
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    char *v4;
    v1 = (S_v1 *)((EXGeoComplexRefObject *)((char *)this + 28))->GeoEntityHeader();
    if (v1 == 0) {
        return;
    }
    v2 = a2.m_54;
    if (v2 != 0 && v2 != v1->m_0) {
        return;
    }
    v3 = (S_v3 *)v1->m_C;
    if (v3 == 0) {
        return;
    }
    l8 = 0;
    if (a3) {
        v4 = (char *)((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    } else {
        v4 = (char *)this + 144;
    }
    *(EXMaths::mat_44 *)((char *)&a2 + 16) = *(EXMaths::mat_44 *)v4;
    v3->vf_040((char *)&a2, m_110);
}

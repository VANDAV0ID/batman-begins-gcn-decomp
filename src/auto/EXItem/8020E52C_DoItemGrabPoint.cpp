// @match DoItemGrabPoint__6EXItemR8EXMatrixR15EXGrabPointTemp
// 0x8020E52C, 116 bytes: EXItem::DoItemGrabPoint(EXMatrix &, EXGrabPointTemp &)
struct EXGrabPointTemp;
struct EXItem;
struct EXMatrix;
struct EXPlacementItem;
struct S_v1;
struct EXItem {
    void DoItemGrabPoint(EXMatrix &, EXGrabPointTemp &);
    char pad_0[0x144];
    unsigned long m_144;
};
struct EXPlacementItem {
    long CalcMatrix_InPlace(EXMatrix &, unsigned long &);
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
    virtual void vf_040(long, char *, long);
};
struct S_v1 : S_v1_base {
};
void EXItem::DoItemGrabPoint(EXMatrix &a1, EXGrabPointTemp &a2) {
    unsigned long l8;
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_144;
    if (v1 == 0) {
        return;
    }
    l8 = 0;
    v2 = ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    do {
        v1->vf_040(v2, (char *)&a2, l8);
        v1 = (S_v1 *)v1->m_4;
    } while (v1);
}

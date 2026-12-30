// @match DoGrabPoint__21EXItemAnimator_ScriptR8EXMatrixR15EXGrabPointTempUl
// 0x802241E8, 192 bytes: EXItemAnimator_Script::DoGrabPoint(EXMatrix &, EXGrabPointTemp &, unsigned long)
struct EXGrabPointTemp;
struct EXItemAnimator;
struct EXItemAnimator_Script;
struct EXMatrix;
struct EXPlacementItem;
struct S_v3;
struct EXItemAnimator {
    void DoGrabPoint_ChildLink(EXMatrix &, EXGrabPointTemp &, unsigned long) const;
};
struct EXItemAnimator_Script {
    signed char DoGrabPoint(EXMatrix &, EXGrabPointTemp &, unsigned long);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0x6E];
    unsigned char m_82;
    char pad_83[0xA1];
    unsigned char m_124;
    char pad_125[0x7];
    unsigned long m_12C;
};
struct EXPlacementItem {
    long CalcMatrix_InPlace(EXMatrix &, unsigned long &);
};
struct S_v3_base {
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
    virtual long vf_040(long, char *, long);
};
struct S_v3 : S_v3_base {
};
signed char EXItemAnimator_Script::DoGrabPoint(EXMatrix &a1, EXGrabPointTemp &a2, unsigned long a3) {
    unsigned long l8;
    long v1;
    signed char v2;
    S_v3 *v3;
    long v4;
    long v5;
    l8 = a3;
    if (m_124 == 0) {
        return 0;
    }
    v1 = ((EXPlacementItem *)this)->CalcMatrix_InPlace(a1, l8);
    v2 = 0;
    v3 = (S_v3 *)m_12C;
    v4 = v1;
    while (v3) {
        v5 = v3->vf_040(v4, (char *)&a2, l8);
        v3 = (S_v3 *)v3->m_4;
        v2 = (signed char)(v2 | v5);
    }
    if (m_10) {
        ((EXItemAnimator *)this)->DoGrabPoint_ChildLink(*(EXMatrix *)v4, a2, l8);
    }
    m_82 = 0;
    return v2;
}

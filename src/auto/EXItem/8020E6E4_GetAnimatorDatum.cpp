// @match GetAnimatorDatum__C6EXItemUlR11EXDatumTempUlPv
// 0x8020E6E4, 188 bytes: EXItem::GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *) const
struct EXDatumTemp;
struct EXItem;
struct EXMatrix;
struct EXPlacementItem;
struct S_l72;
struct S_v1;
struct EXDatumTemp {
    void ApplyXForm(EXMatrix &);
};
struct EXItem {
    long GetAnimatorDatum(unsigned long, EXDatumTemp &, unsigned long, void *) const;
    char pad_0[0x144];
    unsigned long m_144;
};
struct EXMatrix {
    long m_0[16];
};
struct EXPlacementItem {
    void CalcMatrix(EXMatrix &) const;
};
struct S_l72 {
    void *m_0;
    char pad_4[0x8];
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
long EXItem::GetAnimatorDatum(unsigned long a1, EXDatumTemp &a2, unsigned long a3, void *a4) const {
    EXMatrix l8;
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_144;
    while (v1) {
        v2 = v1->vf_034(a1, (char *)&a2, a3, (char *)&a4);
        if (v2) {
            if ((a3 & 4) == 0) {
                ((EXPlacementItem *)this)->CalcMatrix(l8);
                a2.ApplyXForm(l8);
            }
            return v2;
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return 0;
}

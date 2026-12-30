// @match DlgResult__13EXBaseMemCard
// 0x802405C0, 64 bytes: EXBaseMemCard::DlgResult(void)
struct EXBaseMemCard;
struct S_v1;
struct EXBaseMemCard {
    long DlgResult(void);
    char pad_0[0x3C];
    unsigned long m_3C;
};
struct S_v1_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual long vf_018(void);
};
struct S_v1 : S_v1_base {
};
long EXBaseMemCard::DlgResult(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_3C;
    if (v1 == 0) {
        return 5;
    }
    return v1->vf_018();
}

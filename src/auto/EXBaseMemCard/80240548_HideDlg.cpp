// @match HideDlg__13EXBaseMemCard
// 0x80240548, 120 bytes: EXBaseMemCard::HideDlg(void)
struct EXBaseMemCard;
struct S_v2;
struct S_v3;
struct EXBaseMemCard {
    void HideDlg(void);
    char pad_0[0x3C];
    unsigned long m_3C;
    signed char m_40;
};
struct S_v2_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x4];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v3 : S_v3_base {
};
void EXBaseMemCard::HideDlg(void) {
    signed char v1;
    S_v2 *v2;
    S_v3 *v3;
    v1 = m_40;
    if (v1) {
        return;
    }
    v2 = (S_v2 *)m_3C;
    if (v2 == 0) {
        return;
    }
    v2->vf_014();
    v3 = (S_v3 *)m_3C;
    if (v3) {
        v3->vf_00C(3);
    }
    m_3C = v1;
}

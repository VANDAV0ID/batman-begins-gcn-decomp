// @match DoItemUpdate_Animators__6EXItem
// 0x8020E070, 156 bytes: EXItem::DoItemUpdate_Animators(void)
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct EXItem {
    void DoItemUpdate_Animators(void);
    void DeleteAnimator(EXItemAnimator *);
    char pad_0[0x144];
    unsigned long m_144;
};
struct EXItemAnimator {
    void UpdateBoundsBox(signed char);
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    short m_C;
    char pad_E[0xA];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
};
struct S_v1 : S_v1_base {
};
void EXItem::DoItemUpdate_Animators(void) {
    S_v1 *v1;
    unsigned short v2;
    unsigned long v3;
    unsigned long v4;
    v1 = (S_v1 *)m_144;
    while (v1) {
        v2 = v1->m_C;
        if ((v2 & 2)) {
            v1->vf_018();
            v2 = v1->m_C;
            if ((v2 & 8)) {
                v3 = v2 & -9;
                v1->m_C = v3;
            }
        }
        v4 = v1->m_4;
        if ((v2 & 144) == 16) {
            DeleteAnimator((EXItemAnimator *)v1);
        } else {
            ((EXItemAnimator *)v1)->UpdateBoundsBox(0);
        }
        v1 = (S_v1 *)v4;
    }
}

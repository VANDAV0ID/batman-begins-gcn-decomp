// @match GetOwnerItem__C14EXItemAnimator
// 0x8020EEE4, 132 bytes: EXItemAnimator::GetOwnerItem(void) const
struct EXItem;
struct EXItemAnimator;
struct S_v1;
struct S_v2;
struct EXItem {
    static char classEXItem[];
};
struct EXItemAnimator {
    S_v1 *GetOwnerItem(void) const;
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1_base {
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0xC];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
S_v1 *EXItemAnimator::GetOwnerItem(void) const {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    v1 = (S_v1 *)m_8;
    while (v1) {
        v2 = (S_v2 *)v1->vf_00C();
        do {
            if ((char *)v2 == (char *)EXItem::classEXItem) {
                v3 = 1;
                goto L7;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
L7:;
        if (v3) {
            break;
        }
        v1 = (S_v1 *)v1->m_8;
    }
    return v1;
}

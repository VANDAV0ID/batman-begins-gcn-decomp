// @match GetAnimator__C6EXItemP14EXRuntimeClass
// 0x8020DFB0, 140 bytes: EXItem::GetAnimator(EXRuntimeClass *) const
struct EXItem;
struct EXRuntimeClass;
struct S_v1;
struct S_v2;
struct EXItem {
    unsigned long GetAnimator(EXRuntimeClass *) const;
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x10];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v1 : S_v1_base {
};
struct S_v2 {
    unsigned long m_0;
};
unsigned long EXItem::GetAnimator(EXRuntimeClass *a1) const {
    S_v1 *v1;
    S_v2 *v2;
    long v3;
    if (a1 == 0) {
        return m_144;
    }
    v1 = (S_v1 *)m_144;
    while (v1) {
        v2 = (S_v2 *)v1->vf_00C();
        do {
            if ((char *)v2 == (char *)a1) {
                v3 = 1;
                goto L8;
            }
            v2 = (S_v2 *)v2->m_0;
        } while (v2);
        v3 = 0;
L8:;
        if (v3) {
            break;
        }
        v1 = (S_v1 *)v1->m_4;
    }
    return (long)v1;
}

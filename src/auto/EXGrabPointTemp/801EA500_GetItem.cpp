// @match GetItem__C15EXGrabPointTemp
// 0x801EA500, 136 bytes: EXGrabPointTemp::GetItem(void) const
struct EXBaseItem;
struct EXGrabPointTemp;
struct EXItem;
struct S_v2;
struct S_v4;
struct EXBaseItem {
    long GetBaseOwner(void) const;
};
struct EXGrabPointTemp {
    S_v2 *GetItem(void) const;
    char pad_0[0x20];
    unsigned long m_20;
};
struct EXItem {
    static char classEXItem[];
};
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual long vf_00C(void);
};
struct S_v2 : S_v2_base {
};
struct S_v4 {
    unsigned long m_0;
};
S_v2 *EXGrabPointTemp::GetItem(void) const {
    EXBaseItem *v1;
    S_v2 *v2;
    char *v3;
    S_v4 *v4;
    long v5;
    v1 = (EXBaseItem *)m_20;
    if (v1) {
        v2 = (S_v2 *)v1->GetBaseOwner();
        if (v2) {
            v3 = EXItem::classEXItem;
            v4 = (S_v4 *)v2->vf_00C();
            do {
                if ((char *)v4 == (char *)v3) {
                    v5 = 1;
                    goto L7;
                }
                v4 = (S_v4 *)v4->m_0;
            } while (v4);
            v5 = 0;
L7:;
            if (v5) {
                return v2;
            }
        }
    }
    return 0;
}

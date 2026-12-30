// @match Count__C7EXDList
// 0x8023CA1C, 40 bytes: EXDList::Count(void) const
struct EXDList;
struct S_v1;
struct EXDList {
    long Count(void) const;
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
long EXDList::Count(void) const {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_0;
    v2 = 0;
    if (v1) {
        do {
            v1 = (S_v1 *)v1->m_4;
            v2 = v2 + 1;
        } while (v1);
    }
    return v2;
}

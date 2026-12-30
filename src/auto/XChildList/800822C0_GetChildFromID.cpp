// @match GetChildFromID__10XChildListl
// 0x800822C0, 72 bytes: XChildList::GetChildFromID(long)
struct S_v3;
struct S_v4;
struct XChildList;
struct S_v3 {
    unsigned long m_0;
};
struct S_v4 {
    unsigned long m_0;
};
struct XChildList {
    S_v4 *GetChildFromID(long);
    unsigned long m_0;
    unsigned long m_4;
};
S_v4 *XChildList::GetChildFromID(long a1) {
    long v2;
    S_v4 *v4;
    v2 = 0;
    while (v2 < (long)m_4) {
        v4 = (S_v4 *)((unsigned long *)m_0)[v2];
        if (v4 != 0 && v4->m_0 == a1) {
            return v4;
        }
        v2 = v2 + 1;
    }
    return 0;
}

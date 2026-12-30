// @match FindSwoosh__14EXSwooshSysMgrUlP6EXItem
// 0x8027BCC8, 80 bytes: EXSwooshSysMgr::FindSwoosh(unsigned long, EXItem *)
struct EXItem;
struct EXSwooshSysMgr;
struct S_v1;
struct S_v4;
struct S_v5;
struct EXSwooshSysMgr {
    S_v5 *FindSwoosh(unsigned long, EXItem *);
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    unsigned long m_0;
};
struct S_v5 {
    char pad_0[0x58];
    unsigned long m_58;
    unsigned long m_5C;
};
S_v5 *EXSwooshSysMgr::FindSwoosh(unsigned long a1, EXItem *a2) {
    S_v1 *v1;
    long v2;
    S_v5 *v5;
    v1 = (S_v1 *)((char *)this + 4);
    v2 = 0;
    while ((unsigned long)v2 < v1->m_8) {
        v5 = (S_v5 *)((S_v4 *)v1->m_C)[v2].m_0;
        if (v5->m_58 == a1 && (long)v5->m_5C == (long)a2) {
            return v5;
        }
        v2 = v2 + 1;
    }
    return 0;
}

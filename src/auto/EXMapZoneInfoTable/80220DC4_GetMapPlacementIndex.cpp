// @match GetMapPlacementIndex__C18EXMapZoneInfoTableUl
// 0x80220DC4, 76 bytes: EXMapZoneInfoTable::GetMapPlacementIndex(unsigned long) const
struct EXMapZoneInfoTable;
struct S_a4;
struct S_v2;
struct S_v4;
struct EXMapZoneInfoTable {
    long GetMapPlacementIndex(unsigned long) const;
};
struct S_a4 {
    unsigned long m_0;
    char pad_4[0x9C];
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v4 {
    unsigned long m_0;
};
long EXMapZoneInfoTable::GetMapPlacementIndex(unsigned long a1) const {
    long v1;
    S_v2 *v2;
    v1 = 0;
    v2 = (S_v2 *)((char *)this + 28);
    while (v1 < (long)v2->m_8) {
        if (((S_a4 *)(v2->m_C + 140))[v1].m_0 == a1) {
            return v1;
        }
        v1 = v1 + 1;
    }
    return -1;
}

// @match GetMapPlacement__C18EXMapZoneInfoTableUl
// 0x80220E10, 96 bytes: EXMapZoneInfoTable::GetMapPlacement(unsigned long) const
struct EXMapZoneInfoTable;
struct S_v2;
struct EXMapZoneInfoTable {
    long GetMapPlacement(unsigned long) const;
    long GetMapPlacementIndex(unsigned long) const;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
long EXMapZoneInfoTable::GetMapPlacement(unsigned long a1) const {
    unsigned long v1;
    S_v2 *v2;
    if (a1 >> 24) {
        v1 = GetMapPlacementIndex(a1);
    } else {
        v1 = a1;
    }
    v2 = (S_v2 *)((char *)this + 28);
    if (v1 >= v2->m_8) {
        return 0;
    }
    return v2->m_C + v1 * 160;
}

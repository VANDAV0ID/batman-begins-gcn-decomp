// @match UpdateTrackingSounds__18EXMapZoneInfoTableUl
// 0x802203FC, 60 bytes: EXMapZoneInfoTable::UpdateTrackingSounds(unsigned long)
struct EXMapZoneInfoTable;
struct S_v1;
struct EXMapZoneInfoTable {
    void UpdateTrackingSounds(unsigned long);
};
struct S_v1 {
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x4];
    unsigned long m_24;
    unsigned long m_28;
};
void EXMapZoneInfoTable::UpdateTrackingSounds(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)((char *)this + 120);
    v2 = 8;
    do {
        if ((v1->m_24 & a1) != 0 && v1->m_28 == 2) {
            v1->m_1C += -1;
        }
        v1 = (S_v1 *)((char *)v1 + 48);
    } while (--v2);
}

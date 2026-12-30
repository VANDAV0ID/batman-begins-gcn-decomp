// @match InitPlacementUsedArray__18EXMapZoneInfoTable
// 0x8021FB58, 60 bytes: EXMapZoneInfoTable::InitPlacementUsedArray(void)
struct EXMapZoneInfoTable;
struct S_o0_30;
template <class T> inline T *Obj(T *p) { return p; }
struct EXMapZoneInfoTable {
    void InitPlacementUsedArray(void);
};
struct S_o0_30 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXMapZoneInfoTable::InitPlacementUsedArray(void) {
    long v1;
    long v2;
    long v3;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_30 *)((char *)this + 48))->m_8) {
        return;
    }
    v2 = 0;
    v3 = 0;
    do {
        *(unsigned long *)(Obj((S_o0_30 *)((char *)this + 48))->m_C + v3) = v2;
        v1 = v1 + 1;
        v3 = v3 + 4;
    } while (v1 < (long)Obj((S_o0_30 *)((char *)this + 48))->m_8);
}

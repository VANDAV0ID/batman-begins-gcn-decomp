// @match RemoveAt__t11EXDataArray2Z14EXTexSwapEntryZR14EXTexSwapEntryii
// 0x803190FC, 108 bytes: EXDataArray<EXTexSwapEntry, EXTexSwapEntry &>::RemoveAt(int, int)
struct EXTexSwapEntry;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXTexSwapEntry, EXTexSwapEntry &> {
    void RemoveAt(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
void EXDataArray<EXTexSwapEntry, EXTexSwapEntry &>::RemoveAt(int a1, int a2) {
    unsigned long v1;
    long v2;
    unsigned long v3;
    v1 = m_8;
    v2 = a1 + a2;
    if (v2 < (long)v1) {
        v3 = m_C;
        memcpy((void *)((a1 << 4) + v3), (const void *)((v2 << 4) + v3), v1 - v2 << 4);
    }
    m_8 -= a2;
}

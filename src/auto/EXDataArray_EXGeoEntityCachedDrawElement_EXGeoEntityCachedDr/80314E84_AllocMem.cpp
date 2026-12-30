// @match AllocMem__t11EXDataArray2Z28EXGeoEntityCachedDrawElementZR28EXGeoEntityCachedDrawElementi
// 0x80314E84, 48 bytes: EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &>::AllocMem(int)
struct EXGeoEntityCachedDrawElement;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> {
    void AllocMem(int);
    void GrowArray(int);
    unsigned long m_0;
};
void EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &>::AllocMem(int a1) {
    unsigned long v1;
    v1 = m_0;
    if (a1 <= (long)v1) {
        return;
    }
    GrowArray(a1 - v1);
}

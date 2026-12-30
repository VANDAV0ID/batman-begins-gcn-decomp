// @match __26EXGeoEntityCachedDrawArray
// 0x801E2990, 68 bytes: EXGeoEntityCachedDrawArray::EXGeoEntityCachedDrawArray(void)
struct EXGeoEntityCachedDrawArray;
struct EXGeoEntityCachedDrawElement;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> {
    void Init(int, int);
    void AllocMem(int);
};
struct EXGeoEntityCachedDrawArray {
    EXGeoEntityCachedDrawArray(void);
};
EXGeoEntityCachedDrawArray::EXGeoEntityCachedDrawArray(void) {
    ((EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> *)this)->Init(0, -1);
    ((EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> *)this)->AllocMem(512);
}

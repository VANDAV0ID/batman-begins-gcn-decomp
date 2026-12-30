// @match __18EXGeoAnimLoadArray
// 0x801E8B94, 88 bytes: EXGeoAnimLoadArray::EXGeoAnimLoadArray(void)
struct EXGeoAnimLoad;
struct EXGeoAnimLoadArray;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> {
    void Init(int, int);
};
template <> struct EXDataArray<void *, void *> {
    void Init(int, int);
};
struct EXGeoAnimLoadArray {
    EXGeoAnimLoadArray(void);
    unsigned long m_0;
    unsigned long m_4;
};
EXGeoAnimLoadArray::EXGeoAnimLoadArray(void) {
    ((EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> *)((char *)this + 8))->Init(0, -1);
    ((EXDataArray<void *, void *> *)((char *)this + 24))->Init(0, -1);
    m_0 = 0;
    m_4 = 0;
}

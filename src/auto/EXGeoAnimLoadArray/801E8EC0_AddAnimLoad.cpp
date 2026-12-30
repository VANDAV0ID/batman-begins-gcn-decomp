// @match AddAnimLoad__18EXGeoAnimLoadArrayR13EXGeoAnimLoad
// 0x801E8EC0, 40 bytes: EXGeoAnimLoadArray::AddAnimLoad(EXGeoAnimLoad &)
struct EXGeoAnimLoad;
struct EXGeoAnimLoadArray;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> {
    void Add(EXGeoAnimLoad &, int);
};
struct EXGeoAnimLoadArray {
    void AddAnimLoad(EXGeoAnimLoad &);
};
void EXGeoAnimLoadArray::AddAnimLoad(EXGeoAnimLoad &a1) {
    ((EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> *)((char *)this + 8))->Add(a1, 1);
}

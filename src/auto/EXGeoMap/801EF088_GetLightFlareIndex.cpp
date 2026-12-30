// @match GetLightFlareIndex__C8EXGeoMapUl
// 0x801EF088, 36 bytes: EXGeoMap::GetLightFlareIndex(unsigned long) const
struct EXGeoLight;
struct EXGeoMap;
template <class T0> struct EXGeoNodeArray;
struct EXGeoMap {
    void GetLightFlareIndex(unsigned long) const;
};
template <> struct EXGeoNodeArray<EXGeoLight> {
    void FindIndex(unsigned long) const;
};
void EXGeoMap::GetLightFlareIndex(unsigned long a1) const {
    ((EXGeoNodeArray<EXGeoLight> *)((char *)this + 16))->FindIndex(a1);
}

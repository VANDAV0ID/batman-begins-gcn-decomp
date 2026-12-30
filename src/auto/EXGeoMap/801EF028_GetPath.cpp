// @match GetPath__C8EXGeoMapUl
// 0x801EF028, 96 bytes: EXGeoMap::GetPath(unsigned long) const
struct EXGeoMap;
struct EXGeoPath;
template <class T0> struct EXGeoNodeArray;
struct EXGeoMap {
    long GetPath(unsigned long) const;
    char pad_0[0xC];
    unsigned long m_C;
};
template <> struct EXGeoNodeArray<EXGeoPath> {
    long FindIndex(unsigned long) const;
};
long EXGeoMap::GetPath(unsigned long a1) const {
    long v1;
    char *v2;
    long v3;
    v1 = ((EXGeoNodeArray<EXGeoPath> *)((char *)this + 8))->FindIndex(a1);
    if (v1 < 0) {
        return 0;
    }
    v2 = (char *)this + 12;
    v3 = 0;
    if (m_C) {
        v3 = (long)(v2 + m_C);
    }
    return v3 + v1 * 80;
}

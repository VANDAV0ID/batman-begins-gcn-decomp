// @match Init__t11EXDataArray2Z28EXGeoEntityCachedDrawElementZR28EXGeoEntityCachedDrawElementii
// 0x80314E30, 84 bytes: EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &>::Init(int, int)
struct EXGeoEntityCachedDrawElement;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &> {
    void Init(int, int);
    void SetSize(int, int);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
void EXDataArray<EXGeoEntityCachedDrawElement, EXGeoEntityCachedDrawElement &>::Init(int a1, int a2) {
    m_0 = 0;
    m_8 = 0;
    m_C = 0;
    if (a2 > 0) {
        m_4 = a2;
    } else {
        m_4 = 16;
    }
    if (a1 == 0) {
        return;
    }
    SetSize(a1, -1);
}

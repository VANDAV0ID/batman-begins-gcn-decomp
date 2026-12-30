// @match __11XDatumCache
// 0x80154C8C, 112 bytes: XDatumCache::XDatumCache(void)
struct EXDatumTemp;
struct XDatumCache;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    void Init(int, int);
};
struct XDatumCache {
    XDatumCache(void);
    void Invalidate(void);
    char pad_0[0x70];
    unsigned long m_70;
    unsigned long m_74;
    unsigned long m_78;
    unsigned char m_7C;
    unsigned char m_7D;
    unsigned char m_7E;
    unsigned char m_7F;
    unsigned char m_80;
};
XDatumCache::XDatumCache(void) {
    ((EXDataArray<EXDatumTemp, EXDatumTemp &> *)((char *)this + 96))->Init(0, -1);
    Invalidate();
    m_7D = 0;
    m_7E = 0;
    m_7F = 0;
    m_80 = 0;
    m_78 = 0;
    m_70 = 0;
    m_74 = 0;
    m_7C = 1;
}

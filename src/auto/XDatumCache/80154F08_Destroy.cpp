// @match Destroy__11XDatumCache
// 0x80154F08, 112 bytes: XDatumCache::Destroy(void)
struct EXDatumTemp;
struct XDatumCache;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXDatumTemp, EXDatumTemp &> {
    void Empty(signed char);
};
struct XDatumCache {
    void Destroy(void);
    void Invalidate(void);
    char pad_0[0x70];
    unsigned long m_70;
    unsigned long m_74;
    char pad_78[0x5];
    unsigned char m_7D;
};
void EXFree(void *);
void XDatumCache::Destroy(void) {
    unsigned long v1;
    unsigned long v2;
    m_7D = 0;
    Invalidate();
    ((EXDataArray<EXDatumTemp, EXDatumTemp &> *)((char *)this + 96))->Empty(1);
    v1 = m_70;
    if (v1) {
        EXFree((void *)v1);
        m_70 = 0;
    }
    v2 = m_74;
    if (v2 == 0) {
        return;
    }
    EXFree((void *)v2);
    m_74 = 0;
}

// @match __18EXGeoFileDataBlockP11EXGeoHeader
// 0x801E65B4, 116 bytes: EXGeoFileDataBlock::EXGeoFileDataBlock(EXGeoHeader *)
struct EXGeoFileDataBlock;
struct EXGeoHeader;
struct S_v2;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<void *, void *> {
    void Init(int, int);
};
struct EXGeoFileDataBlock {
    EXGeoFileDataBlock(EXGeoHeader *);
    float m_0;
};
struct S_v2 {
    unsigned long m_0;
};
extern "C" void *memset(void *, int, unsigned int);
EXGeoFileDataBlock::EXGeoFileDataBlock(EXGeoHeader *a1) {
    unsigned long v1;
    S_v2 *v2;
    ((EXDataArray<void *, void *> *)((char *)this + 36))->Init(0, -1);
    m_0 = 1.0f;
    memset((void *)((char *)this + 4), 0, 16);
    v1 = 4;
    v2 = (S_v2 *)((char *)this + 32);
    do {
        v2->m_0 = 0;
        v2 = (S_v2 *)((char *)v2 + -4);
    } while (--v1);
}

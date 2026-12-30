// @match _._18EXGeoAnimLoadArray
// 0x801E8BEC, 80 bytes: EXGeoAnimLoadArray::~EXGeoAnimLoadArray(void)
struct EXGeoAnimLoadArray;
struct EXGeoAnimLoadArray {
    ~EXGeoAnimLoadArray(void);
    void CleanArrays(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0xC];
    unsigned long m_24;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXGeoAnimLoadArray::~EXGeoAnimLoadArray(void) {
    CleanArrays();
    EXFree((void *)m_24);
    EXFree((void *)m_14);
}

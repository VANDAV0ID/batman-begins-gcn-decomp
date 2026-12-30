// @match Initialise__11EXGeoHeaderP9EXGeoFile
// 0x801E6ACC, 120 bytes: EXGeoHeader::Initialise(EXGeoFile *)
struct EXGeoAnimLoadArray;
struct EXGeoFile;
struct EXGeoFileDataBlock;
struct EXGeoHeader;
struct EXGeoAnimLoadArray {
    EXGeoAnimLoadArray(void);
    long m_0[10];
};
struct EXGeoFileDataBlock {
    EXGeoFileDataBlock(EXGeoHeader *);
    long m_0[13];
};
struct EXGeoHeader {
    void Initialise(EXGeoFile *);
    void InitialiseTextureArray(void);
    char pad_0[0x2C];
    EXGeoFile *m_2C;
    char pad_30[0x8];
    EXGeoFileDataBlock *m_38;
    EXGeoAnimLoadArray *m_3C;
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void EXGeoHeader::Initialise(EXGeoFile *a1) {
    m_2C = a1;
    if (m_38 == 0) {
        m_38 = new EXGeoFileDataBlock(this);
    }
    if (m_3C == 0) {
        m_3C = new EXGeoAnimLoadArray;
    }
    InitialiseTextureArray();
}

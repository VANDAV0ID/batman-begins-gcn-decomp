// @match Initialise__9EXGeoFile
// 0x801E9280, 136 bytes: EXGeoFile::Initialise(void)
struct EXGeoFile;
struct EXGeoHeader;
struct S_v2;
struct EXGeoFile {
    void Initialise(void);
    void UpdatePtrs(unsigned long, signed char);
    char pad_0[0x10];
    unsigned long m_10;
    char pad_14[0xC];
    unsigned long m_20;
};
struct EXGeoHeader {
    void Initialise(EXGeoFile *);
    long LoadDebugFile(void);
    long SectionLoadAddr(unsigned long, signed char) const;
    void InitialiseExternalReferences(void);
};
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
};
long _EXRealloc(void *, unsigned int);
void EXGeoFile::Initialise(void) {
    EXGeoHeader *v1;
    S_v2 *v2;
    if (this) {
        v1 = (EXGeoHeader *)m_20;
    } else {
        v1 = 0;
    }
    if (v1 == 0) {
        return;
    }
    v1->Initialise(this);
    v1->LoadDebugFile();
    v2 = (S_v2 *)v1->SectionLoadAddr(0, 1);
    UpdatePtrs(v2->m_4, 1);
    v1->InitialiseExternalReferences();
    _EXRealloc((void *)m_10, v2->m_0);
}

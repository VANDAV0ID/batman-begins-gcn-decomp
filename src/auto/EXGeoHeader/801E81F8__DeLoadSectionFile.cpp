// @match _DeLoadSectionFile__C11EXGeoHeaderP18EXGeoSectionHeader
// 0x801E81F8, 92 bytes: EXGeoHeader::_DeLoadSectionFile(EXGeoSectionHeader *) const
struct EXFile;
struct EXFileSys;
struct EXGeoHeader;
struct EXGeoSectionHeader;
struct EXFile_base {
    char pad_0[0x1C];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct EXFile : EXFile_base {
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void RemoveFile(EXFile *);
};
struct EXGeoHeader {
    void _DeLoadSectionFile(EXGeoSectionHeader *) const;
};
struct EXGeoSectionHeader {
    char pad_0[0xC];
    EXFile *m_C;
};
void EXGeoHeader::_DeLoadSectionFile(EXGeoSectionHeader *a1) const {
    EXFile *v1;
    EXFileSys::m_pFileSys->RemoveFile(a1->m_C);
    v1 = a1->m_C;
    if (v1 == 0) {
        return;
    }
    v1->vf_00C(3);
    a1->m_C = 0;
}

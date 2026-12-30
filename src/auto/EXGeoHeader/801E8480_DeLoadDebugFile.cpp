// @match DeLoadDebugFile__11EXGeoHeader
// 0x801E8480, 100 bytes: EXGeoHeader::DeLoadDebugFile(void)
struct EXFile;
struct EXFileSys;
struct EXGeoHeader;
struct S_v2;
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    void RemoveFile(EXFile *);
};
struct EXGeoHeader {
    void DeLoadDebugFile(void);
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_v2_base {
    char pad_0[0x1C];
    virtual void vf_008(void);
    virtual void vf_00C(long);
};
struct S_v2 : S_v2_base {
};
void EXGeoHeader::DeLoadDebugFile(void) {
    EXFile *v1;
    S_v2 *v2;
    v1 = (EXFile *)m_28;
    if (v1 == 0) {
        return;
    }
    EXFileSys::m_pFileSys->RemoveFile(v1);
    v2 = (S_v2 *)m_28;
    if (v2 == 0) {
        return;
    }
    v2->vf_00C(3);
    m_28 = 0;
}

// @match OnSectionDelete__11EXGeoHeader
// 0x801E69D0, 248 bytes: EXGeoHeader::OnSectionDelete(void)
struct EXGeoHeader;
struct EXGeoObjectArray;
struct EXGeoSectionHeader;
struct S_EXGeoSectionHeader_C;
struct EXGeoHeader {
    void OnSectionDelete(void);
    void _DeLoadSectionFile(EXGeoSectionHeader *) const;
    char pad_0[0x40];
    short m_40;
    char pad_42[0x2];
    unsigned long m_44;
};
struct EXGeoSectionHeader {
    char pad_0[0xC];
    S_EXGeoSectionHeader_C *m_C;
};
struct S_EXGeoSectionHeader_C {
    char pad_0[0x2A];
    unsigned char m_2A;
};
void EXGeoCommonArray_OnSectionDelete(EXGeoHeader *, EXGeoObjectArray *, int);
void EXGeoHeader::OnSectionDelete(void) {
    char *v1;
    long v2;
    long v3;
    EXGeoSectionHeader *v4;
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 136), 16);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 104), 16);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 112), 16);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 96), 36);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 80), 20);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 88), 32);
    EXGeoCommonArray_OnSectionDelete(this, (EXGeoObjectArray *)((char *)this + 72), 16);
    v1 = (char *)this + 68;
    v2 = 0;
    if (m_44) {
        v2 = (long)(v1 + m_44);
    }
    v3 = 1;
    if (v3 >= m_40) {
        return;
    }
    v4 = (EXGeoSectionHeader *)(v2 + 16);
    do {
        if (v4->m_C != 0 && v4->m_C->m_2A != 0) {
            _DeLoadSectionFile(v4);
        }
        v3 = v3 + 1;
        v4 = (EXGeoSectionHeader *)((char *)v4 + 16);
    } while (v3 < m_40);
}

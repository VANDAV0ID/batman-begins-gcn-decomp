// @match GetDebug__C11EXGeoHeaderP17EXGeoObjectHeader
// 0x801E8550, 36 bytes: EXGeoHeader::GetDebug(EXGeoObjectHeader *) const
struct EXGeoHeader;
struct EXGeoObjectHeader;
struct EXGeoHeader {
    void GetDebug(EXGeoObjectHeader *) const;
    void GetDebug(unsigned long) const;
};
struct EXGeoObjectHeader {
    char pad_0[0x6];
    unsigned short m_6;
};
void EXGeoHeader::GetDebug(EXGeoObjectHeader *a1) const {
    GetDebug(a1->m_6);
}

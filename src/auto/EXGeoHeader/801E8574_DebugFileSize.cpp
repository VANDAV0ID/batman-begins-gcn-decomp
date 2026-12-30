// @match DebugFileSize__C11EXGeoHeader
// 0x801E8574, 16 bytes: EXGeoHeader::DebugFileSize(void) const
struct EXGeoHeader;
struct EXGeoHeader {
    long DebugFileSize(void) const;
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
long EXGeoHeader::DebugFileSize(void) const {
    return m_24 - m_20;
}

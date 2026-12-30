// @match DeLoadTextSectionFile__C11EXGeoHeaderUlUc
// 0x801E7C70, 40 bytes: EXGeoHeader::DeLoadTextSectionFile(unsigned long, unsigned char) const
struct EXGeoHeader;
struct EXGeoHeader {
    void DeLoadTextSectionFile(unsigned long, unsigned char) const;
    void DeLoadSectionFile(unsigned long) const;
};
void EXGeoHeader::DeLoadTextSectionFile(unsigned long a1, unsigned char a2) const {
    DeLoadSectionFile(a1 | (a2 << 17));
}

// @match LoadTextSectionFile__11EXGeoHeaderUlUcScUl
// 0x801E7C40, 48 bytes: EXGeoHeader::LoadTextSectionFile(unsigned long, unsigned char, signed char, unsigned long)
struct EXGeoHeader;
struct EXGeoHeader {
    void LoadTextSectionFile(unsigned long, unsigned char, signed char, unsigned long);
    void LoadSectionFile(unsigned long, signed char, unsigned long);
};
void EXGeoHeader::LoadTextSectionFile(unsigned long a1, unsigned char a2, signed char a3, unsigned long a4) {
    LoadSectionFile(a1 | (a2 << 17), a3, a4);
}

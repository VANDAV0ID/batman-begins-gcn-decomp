// @match ClrOcclusionFlags__18EXMapZoneInfoTable
// 0x80220F24, 64 bytes: EXMapZoneInfoTable::ClrOcclusionFlags(void)
struct EXMapZoneInfoTable;
struct EXMapZoneInfoTable {
    void ClrOcclusionFlags(void);
    char pad_0[0x218];
    unsigned char m_218;
};
extern "C" void memset(char *, long, long);
void EXMapZoneInfoTable::ClrOcclusionFlags(void) {
    memset((char *)this + 504, 0, 32);
    m_218 = 0;
}

// @match RefreshIconFile__5XIcon
// 0x80082884, 68 bytes: XIcon::RefreshIconFile(void)
struct EXGeoFile;
struct XIcon;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XIcon {
    void RefreshIconFile(void);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x20];
    unsigned long m_28;
};
void XIcon::RefreshIconFile(void) {
    unsigned long v1;
    v1 = m_4;
    if (v1 == 0) {
        v1 = 0x1090008;
    }
    m_28 = EXGeoFile::GetGeoFile(v1);
}

// @match RefreshIconPointer__9XAnimIcon
// 0x8008516C, 68 bytes: XAnimIcon::RefreshIconPointer(void)
struct EXGeoFile;
struct XAnimIcon;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XAnimIcon {
    void RefreshIconPointer(void);
    char pad_0[0x4];
    unsigned long m_4;
    unsigned long m_8;
};
void XAnimIcon::RefreshIconPointer(void) {
    unsigned long v1;
    v1 = m_4;
    if (v1 == 0) {
        v1 = 0x1090008;
    }
    m_8 = EXGeoFile::GetGeoFile(v1);
}

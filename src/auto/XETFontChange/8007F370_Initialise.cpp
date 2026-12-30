// @match Initialise__13XETFontChange
// 0x8007F370, 60 bytes: XETFontChange::Initialise(void)
struct EXGeoFile;
struct XETFontChange;
struct XLenny;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XETFontChange {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x4];
    unsigned long m_1C;
};
struct XLenny {
    static long Language_GetDefaultFont(void);
};
void XETFontChange::Initialise(void) {
    long v1;
    v1 = XLenny::Language_GetDefaultFont();
    m_14 = v1;
    m_1C = EXGeoFile::GetGeoFile(v1);
}

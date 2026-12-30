// @match RefreshFontFile__11XTextHudObj
// 0x8005D564, 56 bytes: XTextHudObj::RefreshFontFile(void)
struct EXGeoFile;
struct XTextHudObj;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XTextHudObj {
    void RefreshFontFile(void);
    char pad_0[0xB4];
    unsigned long m_B4;
};
void XTextHudObj::RefreshFontFile(void) {
    m_B4 = EXGeoFile::GetGeoFile(0x109000A);
}

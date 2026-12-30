// @match RefreshFontFile__15XCtrlObjectList
// 0x8005A07C, 60 bytes: XCtrlObjectList::RefreshFontFile(void)
struct EXGeoFile;
struct XCtrlObjectList;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XCtrlObjectList {
    void RefreshFontFile(void);
    char pad_0[0x124];
    unsigned long m_124;
    char pad_128[0x4];
    unsigned long m_12C;
};
void XCtrlObjectList::RefreshFontFile(void) {
    unsigned long v1;
    v1 = m_124;
    if (v1) {
        v1 = EXGeoFile::GetGeoFile(v1);
    }
    m_12C = v1;
}

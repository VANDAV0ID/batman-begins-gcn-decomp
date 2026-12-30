// @match RefreshFontPointer__8XTextBox
// 0x80056BBC, 76 bytes: XTextBox::RefreshFontPointer(void)
struct EXGeoFile;
struct XIcon;
struct XTextBox;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct XIcon {
    void RefreshIconFile(void);
};
struct XTextBox {
    void RefreshFontPointer(void);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x1C];
    unsigned long m_3C;
    unsigned long m_40;
};
void XTextBox::RefreshFontPointer(void) {
    XIcon *v2;
    if (m_1C) {
        m_3C = EXGeoFile::GetGeoFile(m_1C);
    } else {
        m_3C = 0;
    }
    v2 = (XIcon *)m_40;
    if (v2 == 0) {
        return;
    }
    v2->RefreshIconFile();
}

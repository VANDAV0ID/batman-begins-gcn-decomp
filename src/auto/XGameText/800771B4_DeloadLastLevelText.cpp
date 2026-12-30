// @match DeloadLastLevelText__9XGameText
// 0x800771B4, 68 bytes: XGameText::DeloadLastLevelText(void)
struct EXGeoHeader;
struct XGameText;
struct EXGeoHeader {
    void DeLoadTextSectionFile(unsigned long, unsigned char) const;
};
struct XGameText {
    static void DeloadLastLevelText(void);
    static unsigned long m_LastSectionLoaded;
    static unsigned long m_pHeader;
    static unsigned char m_Language;
};
void XGameText::DeloadLastLevelText(void) {
    unsigned long v1;
    EXGeoHeader *v2;
    v1 = XGameText::m_LastSectionLoaded;
    if (v1 == 0) {
        return;
    }
    v2 = (EXGeoHeader *)XGameText::m_pHeader;
    if (v2 == 0) {
        return;
    }
    v2->DeLoadTextSectionFile(v1, XGameText::m_Language);
    XGameText::m_LastSectionLoaded = 0;
}

// @match DeloadTextSection__9XGameTextUl
// 0x800771F8, 56 bytes: XGameText::DeloadTextSection(unsigned long)
struct EXGeoHeader;
struct XGameText;
struct EXGeoHeader {
    void DeLoadTextSectionFile(unsigned long, unsigned char) const;
};
struct XGameText {
    static void DeloadTextSection(unsigned long);
    static unsigned long m_pHeader;
    static unsigned char m_Language;
};
void XGameText::DeloadTextSection(unsigned long a1) {
    EXGeoHeader *v1;
    v1 = (EXGeoHeader *)XGameText::m_pHeader;
    if (v1 == 0) {
        return;
    }
    v1->DeLoadTextSectionFile(a1, XGameText::m_Language);
}

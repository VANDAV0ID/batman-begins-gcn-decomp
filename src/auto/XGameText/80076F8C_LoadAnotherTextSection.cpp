// @match LoadAnotherTextSection__9XGameTextUlSc
// 0x80076F8C, 92 bytes: XGameText::LoadAnotherTextSection(unsigned long, signed char)
struct EXGeoHeader;
struct XGameText;
struct EXGeoHeader {
    void LoadTextSectionFile(unsigned long, unsigned char, signed char, unsigned long);
};
struct XGameText {
    static void LoadAnotherTextSection(unsigned long, signed char);
    static unsigned long m_pHeader;
    static unsigned char m_Language;
    static unsigned long m_pTextFile;
    static void LoadTextSection(unsigned long, signed char);
};
void XGameText::LoadAnotherTextSection(unsigned long a1, signed char a2) {
    EXGeoHeader *v1;
    if (XGameText::m_pTextFile) {
        v1 = (EXGeoHeader *)XGameText::m_pHeader;
        if (v1) {
            goto L3;
        }
    }
    XGameText::LoadTextSection(a1, a2);
    return;
L3:;
    v1->LoadTextSectionFile(a1, XGameText::m_Language, a2, 0);
}

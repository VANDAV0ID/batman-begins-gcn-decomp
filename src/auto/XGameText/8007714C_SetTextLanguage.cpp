// @match SetTextLanguage__9XGameTextUcSc
// 0x8007714C, 60 bytes: XGameText::SetTextLanguage(unsigned char, signed char)
struct XGameText;
struct XLenny;
struct XGameText {
    static void SetTextLanguage(unsigned char, signed char);
    static unsigned char m_Language;
    static void DeLoadText(void);
    static void LoadTextSection(unsigned long, signed char);
};
struct XLenny {
    static long GetCurrentLevelHashcode(void);
};
void XGameText::SetTextLanguage(unsigned char a1, signed char a2) {
    XGameText::m_Language = a1;
    XGameText::DeLoadText();
    XGameText::LoadTextSection(XLenny::GetCurrentLevelHashcode(), a2);
}

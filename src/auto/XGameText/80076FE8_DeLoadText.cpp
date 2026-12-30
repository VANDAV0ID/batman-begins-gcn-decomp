// @match DeLoadText__9XGameText
// 0x80076FE8, 60 bytes: XGameText::DeLoadText(void)
struct EXGeoFile;
struct XGameText;
struct EXGeoFile {
    static void DeLoadGeoFile(EXGeoFile *, signed char);
};
struct XGameText {
    static void DeLoadText(void);
    static unsigned long m_pTextFile;
    static unsigned long m_pHeader;
};
void XGameText::DeLoadText(void) {
    EXGeoFile *v1;
    v1 = (EXGeoFile *)XGameText::m_pTextFile;
    if (v1 == 0) {
        return;
    }
    EXGeoFile::DeLoadGeoFile(v1, 1);
    XGameText::m_pTextFile = 0;
    XGameText::m_pHeader = 0;
}

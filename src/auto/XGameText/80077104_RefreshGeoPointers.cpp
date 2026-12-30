// @match RefreshGeoPointers__9XGameText
// 0x80077104, 72 bytes: XGameText::RefreshGeoPointers(void)
struct EXGeoFile;
struct S_v1;
struct XGameText;
struct EXGeoFile {
    static long GetGeoFile(unsigned long);
};
struct S_v1 {
    char pad_0[0x20];
    unsigned long m_20;
};
struct XGameText {
    static void RefreshGeoPointers(void);
    static unsigned long m_pTextFile;
    static unsigned long m_pHeader;
};
void XGameText::RefreshGeoPointers(void) {
    S_v1 *v1;
    if (XGameText::m_pTextFile == 0) {
        return;
    }
    v1 = (S_v1 *)EXGeoFile::GetGeoFile(0x1090002);
    XGameText::m_pTextFile = (long)v1;
    if (v1 == 0) {
        return;
    }
    XGameText::m_pHeader = v1->m_20;
}

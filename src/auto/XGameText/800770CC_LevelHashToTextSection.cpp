// @match LevelHashToTextSection__9XGameTextUl
// 0x800770CC, 56 bytes: XGameText::LevelHashToTextSection(unsigned long)
struct S_v1;
struct XGameText;
struct XLevelData;
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct XGameText {
    static unsigned long LevelHashToTextSection(unsigned long);
};
struct XLevelData {
    static long GetLevelInfo(unsigned long);
};
unsigned long XGameText::LevelHashToTextSection(unsigned long a1) {
    S_v1 *v1;
    v1 = (S_v1 *)XLevelData::GetLevelInfo(a1);
    if (v1 == 0) {
        return 0x8010001;
    }
    return v1->m_4;
}

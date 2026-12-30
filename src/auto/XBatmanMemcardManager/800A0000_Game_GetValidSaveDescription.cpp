// @match Game_GetValidSaveDescription__21XBatmanMemcardManagerR9EXWStringP11XBatmanSave
// 0x800A0000, 124 bytes: XBatmanMemcardManager::Game_GetValidSaveDescription(EXWString &, XBatmanSave *)
struct EXHashCodeFile;
struct EXWString;
struct XBatmanMemcardManager;
struct XBatmanSave;
struct XSpreadSheet;
struct EXHashCodeFile {
    static long Debug_HashCodeName(unsigned long);
};
struct EXWString {
    long operator+=(char *);
    long operator+=(EXWString &);
    void DeallocMem(void);
    unsigned long m_0;
    char pad_4[0x4];
};
struct XBatmanMemcardManager {
    void Game_GetValidSaveDescription(EXWString &, XBatmanSave *);
};
struct XBatmanSave {
    char pad_0[0x44];
    unsigned long m_44;
};
struct XSpreadSheet {
    static long GetText(unsigned long, EXWString &, unsigned long);
};
void XBatmanMemcardManager::Game_GetValidSaveDescription(EXWString &a1, XBatmanSave *a2) {
    EXWString l8;
    unsigned long v1;
    l8.m_0 = 0;
    v1 = a2->m_44;
    if (XSpreadSheet::GetText(v1, l8, 0x14000018) == 0) {
        l8.operator+=((char *)EXHashCodeFile::Debug_HashCodeName(v1));
    }
    a1.operator+=(l8);
    l8.DeallocMem();
}

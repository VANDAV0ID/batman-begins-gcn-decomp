// @match Game_GetValidSaveDescription__15XMemcardManagerR9EXWStringP11XBatmanSave
// 0x800A1F20, 44 bytes: XMemcardManager::Game_GetValidSaveDescription(EXWString &, XBatmanSave *)
struct EXWString;
struct XBatmanSave;
struct XMemcardManager;
struct EXWString {
    void operator+=(char *);
};
struct XMemcardManager {
    void Game_GetValidSaveDescription(EXWString &, XBatmanSave *);
};
void XMemcardManager::Game_GetValidSaveDescription(EXWString &a1, XBatmanSave *a2) {
    a1.operator+=("Save Game");
}

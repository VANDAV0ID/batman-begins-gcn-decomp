// @match Game_ResetGameSave__15XMemcardManagerP11XBatmanSaveSc
// 0x800A1EA8, 4 bytes: XMemcardManager::Game_ResetGameSave(XBatmanSave *, signed char)
struct XBatmanSave;
struct XMemcardManager;
struct XMemcardManager {
    void Game_ResetGameSave(XBatmanSave *, signed char);
};
void XMemcardManager::Game_ResetGameSave(XBatmanSave *a1, signed char a2) {
}

// @match Game_StartNewGame__21XBatmanMemcardManager
// 0x8009F434, 44 bytes: XBatmanMemcardManager::Game_StartNewGame(void)
struct XApp;
struct XBatmanMemcardManager;
struct XApp {
    void StartNewGame(unsigned long);
};
struct XBatmanMemcardManager {
    void Game_StartNewGame(void);
};
extern "C" char theApp[];
void XBatmanMemcardManager::Game_StartNewGame(void) {
    ((XApp *)theApp)->StartNewGame(0);
}

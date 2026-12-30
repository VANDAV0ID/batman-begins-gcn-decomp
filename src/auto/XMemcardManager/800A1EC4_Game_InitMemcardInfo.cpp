// @match Game_InitMemcardInfo__15XMemcardManagerP10EXSaveInfo
// 0x800A1EC4, 4 bytes: XMemcardManager::Game_InitMemcardInfo(EXSaveInfo *)
struct EXSaveInfo;
struct XMemcardManager;
struct XMemcardManager {
    void Game_InitMemcardInfo(EXSaveInfo *);
};
void XMemcardManager::Game_InitMemcardInfo(EXSaveInfo *a1) {
}

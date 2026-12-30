// @match Game_VerifySave__15XMemcardManagerlP11XBatmanSave
// 0x800A1EBC, 8 bytes: XMemcardManager::Game_VerifySave(long, XBatmanSave *)
struct XBatmanSave;
struct XMemcardManager;
struct XMemcardManager {
    long Game_VerifySave(long, XBatmanSave *);
};
long XMemcardManager::Game_VerifySave(long a1, XBatmanSave *a2) {
    return 1;
}

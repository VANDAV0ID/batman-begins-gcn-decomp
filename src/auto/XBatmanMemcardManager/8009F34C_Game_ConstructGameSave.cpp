// @match Game_ConstructGameSave__21XBatmanMemcardManagerUcP11XBatmanSave
// 0x8009F34C, 76 bytes: XBatmanMemcardManager::Game_ConstructGameSave(unsigned char, XBatmanSave *)
struct XBatmanMemcardManager;
struct XBatmanSave;
struct XObjectives;
struct XBatmanMemcardManager {
    void Game_ConstructGameSave(unsigned char, XBatmanSave *);
};
struct XBatmanSave {
    unsigned long m_0;
};
struct XObjectives {
    void BackupOptionObjectives(void);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
extern "C" unsigned long g_SaveFileVersion;
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" char gRestartPoint;
void XBatmanMemcardManager::Game_ConstructGameSave(unsigned char a1, XBatmanSave *a2) {
    gPlayerObjectives.BackupOptionObjectives();
    a2->m_0 = g_SaveFileVersion;
    memcpy((void *)((char *)a2 + 8), (const void *)*(unsigned long *)((char *)&gRestartPoint + 4), 4976);
}

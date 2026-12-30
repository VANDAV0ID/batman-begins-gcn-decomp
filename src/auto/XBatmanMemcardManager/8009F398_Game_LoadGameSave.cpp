// @match Game_LoadGameSave__21XBatmanMemcardManagerlP11XBatmanSaveSc
// 0x8009F398, 156 bytes: XBatmanMemcardManager::Game_LoadGameSave(long, XBatmanSave *, signed char)
struct S_v2;
struct S_v3;
struct S_v4;
struct XApp;
struct XBatmanMemcardManager;
struct XBatmanSave;
struct XItemHandler_Player;
enum XOptionChange { XOptionChange_0 };
struct XRestartPoint;
struct S_v2 {
    char pad_0[0x28];
    unsigned long m_28;
};
struct S_v3 {
    char pad_0[0x40];
    unsigned long m_40;
};
struct S_v4 {
    char pad_0[0x328];
    unsigned long m_328;
    char pad_32C[0x114];
    unsigned long m_440;
};
struct XApp {
    void StartLevelChange(unsigned long, signed char);
};
struct XBatmanMemcardManager {
    void Game_LoadGameSave(long, XBatmanSave *, signed char);
};
struct XItemHandler_Player {
    static void NewGameReset(void);
};
struct XRestartPoint {
    void SetBestTimeFrom3BFromObjectives(void);
    void SetBestTimeFrom5BFromObjectives(void);
    void RestoreData(signed char, XOptionChange);
};
extern "C" unsigned long lbl_803FC048;
extern "C" void *memcpy(void *, const void *, unsigned int);
extern "C" unsigned char gRestartPoint;
extern "C" unsigned long gpGameWnd;
extern "C" char theApp[];
void XBatmanMemcardManager::Game_LoadGameSave(long a1, XBatmanSave *a2, signed char a3) {
    unsigned long v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    unsigned long v5;
    v1 = lbl_803FC048;
    memcpy((void *)v1, (const void *)((char *)a2 + 8), 4976);
    gRestartPoint = 1;
    if (a3 == 0) {
        return;
    }
    ((XRestartPoint *)(char *)&gRestartPoint)->SetBestTimeFrom3BFromObjectives();
    ((XRestartPoint *)(char *)&gRestartPoint)->SetBestTimeFrom5BFromObjectives();
    XItemHandler_Player::NewGameReset();
    ((XRestartPoint *)(char *)&gRestartPoint)->RestoreData(0, (XOptionChange)2);
    v2 = (S_v2 *)lbl_803FC048;
    ((XApp *)theApp)->StartLevelChange(v2->m_28, 0);
    v3 = (S_v3 *)lbl_803FC048;
    v4 = (S_v4 *)gpGameWnd;
    v5 = v3->m_40;
    v4->m_440 = 0;
    v4->m_328 = v5;
}

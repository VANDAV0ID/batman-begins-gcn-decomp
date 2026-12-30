// @match BackupInventory__13XRestartPoint
// 0x801A21C8, 60 bytes: XRestartPoint::BackupInventory(void)
struct Inventory;
struct XInvStateSave;
struct XRestartPoint;
struct XInvStateSave {
    void operator=(Inventory &);
};
struct XRestartPoint {
    void BackupInventory(void);
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" unsigned long gpHeroItem;
extern "C" char gHeroInventory[];
void XRestartPoint::BackupInventory(void) {
    if (gpHeroItem == 0) {
        return;
    }
    ((XInvStateSave *)(m_4 + 1524))->operator=(*(Inventory *)gHeroInventory);
}

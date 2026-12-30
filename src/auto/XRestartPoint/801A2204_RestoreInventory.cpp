// @match RestoreInventory__13XRestartPointP9Inventory
// 0x801A2204, 80 bytes: XRestartPoint::RestoreInventory(Inventory *)
struct Inventory;
struct XInvStateSave;
struct XRestartPoint;
template <class T> inline T *Obj(T *p) { return p; }
struct Inventory {
    long operator=(XInvStateSave &);
    void ResetCycleForFilter(unsigned long, unsigned long, unsigned long);
    long m_0[4];
};
struct XRestartPoint {
    void RestoreInventory(Inventory *);
    char pad_0[0x4];
    unsigned long m_4;
};
extern "C" Inventory gHeroInventory;
void XRestartPoint::RestoreInventory(Inventory *a1) {
    gHeroInventory.operator=(*(XInvStateSave *)(m_4 + 1524));
    Obj(&gHeroInventory)->ResetCycleForFilter(*(unsigned long *)((char *)&gHeroInventory + 72), *(unsigned long *)((char *)&gHeroInventory + 64), *(unsigned long *)((char *)&gHeroInventory + 68));
}

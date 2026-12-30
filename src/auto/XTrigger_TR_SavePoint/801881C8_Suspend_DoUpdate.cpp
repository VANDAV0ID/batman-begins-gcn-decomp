// @match Suspend_DoUpdate__21XTrigger_TR_SavePoint
// 0x801881C8, 112 bytes: XTrigger_TR_SavePoint::Suspend_DoUpdate(void)
struct EXVector;
struct S_gpHeroItem;
struct XItemHandler_Player;
struct XTrigger;
struct XTrigger_TR_SavePoint;
struct S_gpHeroItem {
    char pad_0[0x14C];
    XItemHandler_Player *m_14C;
};
struct XItemHandler_Player {
    void SetCheckPoint(EXVector &, float);
};
struct XTrigger {
    long CheckDistance(unsigned long);
};
struct XTrigger_TR_SavePoint {
    long Suspend_DoUpdate(void);
    char pad_0[0x24];
    float m_24;
    char pad_28[0x3C];
    unsigned long m_64;
};
extern "C" S_gpHeroItem *gpHeroItem;
long XTrigger_TR_SavePoint::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0 && ((XTrigger *)this)->CheckDistance(1) != 0) {
        gpHeroItem->m_14C->SetCheckPoint(*(EXVector *)((char *)this + 16), m_24);
    }
    return 3;
}

// @match CheckContextTrigger__20XTrigger_CO_WallPeek
// 0x80199064, 64 bytes: XTrigger_CO_WallPeek::CheckContextTrigger(void)
struct S_gpPlayerItem;
struct S_gpPlayerItem_14C;
struct XTrigger_CO;
struct XTrigger_CO_WallPeek;
struct S_gpPlayerItem {
    char pad_0[0x14C];
    S_gpPlayerItem_14C *m_14C;
};
struct S_gpPlayerItem_14C {
    char pad_0[0xB18];
    unsigned long m_B18;
};
struct XTrigger_CO {
    long CheckContextTrigger(void);
};
struct XTrigger_CO_WallPeek {
    long CheckContextTrigger(void);
};
extern "C" S_gpPlayerItem *gpPlayerItem;
long XTrigger_CO_WallPeek::CheckContextTrigger(void) {
    if ((gpPlayerItem->m_14C->m_B18 & 64) == 0) {
        return 0;
    }
    return ((XTrigger_CO *)this)->CheckContextTrigger();
}

// @match Suspend_DoUpdate__19XTrigger_TR_LoadMap
// 0x80189C98, 92 bytes: XTrigger_TR_LoadMap::Suspend_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_LoadMap;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_LoadMap {
    long Suspend_DoUpdate(void);
    char pad_0[0x64];
    unsigned long m_64;
};
long XTrigger_TR_LoadMap::Suspend_DoUpdate(void) {
    long v1;
    v1 = 1;
    if ((m_64 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return 3;
    }
    if (((XTrigger *)this)->CheckDistance(0)) {
        return 2;
    }
    return 3;
}

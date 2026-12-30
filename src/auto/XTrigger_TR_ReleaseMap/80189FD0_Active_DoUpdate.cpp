// @match Active_DoUpdate__22XTrigger_TR_ReleaseMap
// 0x80189FD0, 52 bytes: XTrigger_TR_ReleaseMap::Active_DoUpdate(void)
struct XTrigger;
struct XTrigger_TR_ReleaseMap;
struct XTrigger {
    long CheckDistance(float *);
};
struct XTrigger_TR_ReleaseMap {
    long Active_DoUpdate(void);
};
long XTrigger_TR_ReleaseMap::Active_DoUpdate(void) {
    if (((XTrigger *)this)->CheckDistance(0) == 0) {
        return 1;
    }
    return 2;
}

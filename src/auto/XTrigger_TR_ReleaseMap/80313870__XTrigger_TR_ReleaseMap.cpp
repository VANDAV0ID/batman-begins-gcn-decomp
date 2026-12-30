// @match _._22XTrigger_TR_ReleaseMap
// 0x80313870, 32 bytes: XTrigger_TR_ReleaseMap::~XTrigger_TR_ReleaseMap(void)
struct XTrigger;
struct XTrigger_TR_ReleaseMap;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ReleaseMap : XTrigger {
    ~XTrigger_TR_ReleaseMap(void);
};
XTrigger_TR_ReleaseMap::~XTrigger_TR_ReleaseMap(void) {
}

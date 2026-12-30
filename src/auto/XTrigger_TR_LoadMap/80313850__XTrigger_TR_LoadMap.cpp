// @match _._19XTrigger_TR_LoadMap
// 0x80313850, 32 bytes: XTrigger_TR_LoadMap::~XTrigger_TR_LoadMap(void)
struct XTrigger;
struct XTrigger_TR_LoadMap;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_LoadMap : XTrigger {
    ~XTrigger_TR_LoadMap(void);
};
XTrigger_TR_LoadMap::~XTrigger_TR_LoadMap(void) {
}

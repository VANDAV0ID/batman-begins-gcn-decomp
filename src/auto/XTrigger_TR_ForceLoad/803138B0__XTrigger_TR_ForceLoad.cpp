// @match _._21XTrigger_TR_ForceLoad
// 0x803138B0, 32 bytes: XTrigger_TR_ForceLoad::~XTrigger_TR_ForceLoad(void)
struct XTrigger;
struct XTrigger_TR_ForceLoad;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ForceLoad : XTrigger {
    ~XTrigger_TR_ForceLoad(void);
};
XTrigger_TR_ForceLoad::~XTrigger_TR_ForceLoad(void) {
}

// @match _._16XTrigger_OB_Door
// 0x8031403C, 32 bytes: XTrigger_OB_Door::~XTrigger_OB_Door(void)
struct XTrigger;
struct XTrigger_OB_Door;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Door : XTrigger {
    ~XTrigger_OB_Door(void);
};
XTrigger_OB_Door::~XTrigger_OB_Door(void) {
}

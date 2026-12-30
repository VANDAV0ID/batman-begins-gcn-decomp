// @match _._21XTrigger_TR_LoadLevel
// 0x80313710, 32 bytes: XTrigger_TR_LoadLevel::~XTrigger_TR_LoadLevel(void)
struct XTrigger;
struct XTrigger_TR_LoadLevel;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_LoadLevel : XTrigger {
    ~XTrigger_TR_LoadLevel(void);
};
XTrigger_TR_LoadLevel::~XTrigger_TR_LoadLevel(void) {
}

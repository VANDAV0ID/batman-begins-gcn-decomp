// @match _._23XTrigger_TR_ForceDeload
// 0x803138D0, 32 bytes: XTrigger_TR_ForceDeload::~XTrigger_TR_ForceDeload(void)
struct XTrigger;
struct XTrigger_TR_ForceDeload;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_ForceDeload : XTrigger {
    ~XTrigger_TR_ForceDeload(void);
};
XTrigger_TR_ForceDeload::~XTrigger_TR_ForceDeload(void) {
}

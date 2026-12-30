// @match _._16XTrigger_OB_Tilt
// 0x80313F7C, 32 bytes: XTrigger_OB_Tilt::~XTrigger_OB_Tilt(void)
struct XTrigger;
struct XTrigger_OB_Tilt;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Tilt : XTrigger {
    ~XTrigger_OB_Tilt(void);
};
XTrigger_OB_Tilt::~XTrigger_OB_Tilt(void) {
}

// @match _._24XTrigger_OB_RacingObject
// 0x80313E7C, 32 bytes: XTrigger_OB_RacingObject::~XTrigger_OB_RacingObject(void)
struct XTrigger;
struct XTrigger_OB_RacingObject;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_RacingObject : XTrigger {
    ~XTrigger_OB_RacingObject(void);
};
XTrigger_OB_RacingObject::~XTrigger_OB_RacingObject(void) {
}

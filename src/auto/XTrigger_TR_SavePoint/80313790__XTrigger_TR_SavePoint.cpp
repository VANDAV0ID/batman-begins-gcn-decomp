// @match _._21XTrigger_TR_SavePoint
// 0x80313790, 32 bytes: XTrigger_TR_SavePoint::~XTrigger_TR_SavePoint(void)
struct XTrigger;
struct XTrigger_TR_SavePoint;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_SavePoint : XTrigger {
    ~XTrigger_TR_SavePoint(void);
};
XTrigger_TR_SavePoint::~XTrigger_TR_SavePoint(void) {
}

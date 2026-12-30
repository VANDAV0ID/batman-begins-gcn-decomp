// @match _._22XTrigger_TR_CoverPoint
// 0x803137B0, 32 bytes: XTrigger_TR_CoverPoint::~XTrigger_TR_CoverPoint(void)
struct XTrigger;
struct XTrigger_TR_CoverPoint;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_CoverPoint : XTrigger {
    ~XTrigger_TR_CoverPoint(void);
};
XTrigger_TR_CoverPoint::~XTrigger_TR_CoverPoint(void) {
}

// @match _._26XTrigger_TR_RaceCheckPoint
// 0x80313950, 32 bytes: XTrigger_TR_RaceCheckPoint::~XTrigger_TR_RaceCheckPoint(void)
struct XTrigger;
struct XTrigger_TR_RaceCheckPoint;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_RaceCheckPoint : XTrigger {
    ~XTrigger_TR_RaceCheckPoint(void);
};
XTrigger_TR_RaceCheckPoint::~XTrigger_TR_RaceCheckPoint(void) {
}

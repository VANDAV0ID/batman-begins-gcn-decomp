// @match _._26XTrigger_TR_DistanceAction
// 0x80313610, 32 bytes: XTrigger_TR_DistanceAction::~XTrigger_TR_DistanceAction(void)
struct XTrigger;
struct XTrigger_TR_DistanceAction;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_DistanceAction : XTrigger {
    ~XTrigger_TR_DistanceAction(void);
};
XTrigger_TR_DistanceAction::~XTrigger_TR_DistanceAction(void) {
}

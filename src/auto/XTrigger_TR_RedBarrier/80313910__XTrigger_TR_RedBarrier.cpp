// @match _._22XTrigger_TR_RedBarrier
// 0x80313910, 32 bytes: XTrigger_TR_RedBarrier::~XTrigger_TR_RedBarrier(void)
struct XTrigger;
struct XTrigger_TR_RedBarrier;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_RedBarrier : XTrigger {
    ~XTrigger_TR_RedBarrier(void);
};
XTrigger_TR_RedBarrier::~XTrigger_TR_RedBarrier(void) {
}

// @match _._20XTrigger_TR_HeatHaze
// 0x80313830, 32 bytes: XTrigger_TR_HeatHaze::~XTrigger_TR_HeatHaze(void)
struct XTrigger;
struct XTrigger_TR_HeatHaze;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_HeatHaze : XTrigger {
    ~XTrigger_TR_HeatHaze(void);
};
XTrigger_TR_HeatHaze::~XTrigger_TR_HeatHaze(void) {
}

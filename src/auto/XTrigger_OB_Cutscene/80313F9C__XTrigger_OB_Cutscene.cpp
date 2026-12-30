// @match _._20XTrigger_OB_Cutscene
// 0x80313F9C, 32 bytes: XTrigger_OB_Cutscene::~XTrigger_OB_Cutscene(void)
struct XTrigger;
struct XTrigger_OB_Cutscene;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Cutscene : XTrigger {
    ~XTrigger_OB_Cutscene(void);
};
XTrigger_OB_Cutscene::~XTrigger_OB_Cutscene(void) {
}

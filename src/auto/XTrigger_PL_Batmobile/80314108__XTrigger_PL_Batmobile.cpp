// @match _._21XTrigger_PL_Batmobile
// 0x80314108, 32 bytes: XTrigger_PL_Batmobile::~XTrigger_PL_Batmobile(void)
struct XTrigger;
struct XTrigger_PL_Batmobile;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_PL_Batmobile : XTrigger {
    ~XTrigger_PL_Batmobile(void);
};
XTrigger_PL_Batmobile::~XTrigger_PL_Batmobile(void) {
}

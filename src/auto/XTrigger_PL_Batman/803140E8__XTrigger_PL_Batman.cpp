// @match _._18XTrigger_PL_Batman
// 0x803140E8, 32 bytes: XTrigger_PL_Batman::~XTrigger_PL_Batman(void)
struct XTrigger;
struct XTrigger_PL_Batman;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_PL_Batman : XTrigger {
    ~XTrigger_PL_Batman(void);
};
XTrigger_PL_Batman::~XTrigger_PL_Batman(void) {
}

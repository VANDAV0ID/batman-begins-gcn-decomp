// @match _._17XTrigger_CO_Crane
// 0x80313CD8, 32 bytes: XTrigger_CO_Crane::~XTrigger_CO_Crane(void)
struct XTrigger;
struct XTrigger_CO_Crane;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Crane : XTrigger {
    ~XTrigger_CO_Crane(void);
};
XTrigger_CO_Crane::~XTrigger_CO_Crane(void) {
}

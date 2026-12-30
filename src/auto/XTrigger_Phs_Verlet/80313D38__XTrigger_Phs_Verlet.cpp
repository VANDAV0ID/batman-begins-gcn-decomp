// @match _._19XTrigger_Phs_Verlet
// 0x80313D38, 32 bytes: XTrigger_Phs_Verlet::~XTrigger_Phs_Verlet(void)
struct XTrigger;
struct XTrigger_Phs_Verlet;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_Phs_Verlet : XTrigger {
    ~XTrigger_Phs_Verlet(void);
};
XTrigger_Phs_Verlet::~XTrigger_Phs_Verlet(void) {
}

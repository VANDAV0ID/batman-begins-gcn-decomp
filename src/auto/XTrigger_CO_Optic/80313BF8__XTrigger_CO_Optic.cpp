// @match _._17XTrigger_CO_Optic
// 0x80313BF8, 32 bytes: XTrigger_CO_Optic::~XTrigger_CO_Optic(void)
struct XTrigger;
struct XTrigger_CO_Optic;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_Optic : XTrigger {
    ~XTrigger_CO_Optic(void);
};
XTrigger_CO_Optic::~XTrigger_CO_Optic(void) {
}

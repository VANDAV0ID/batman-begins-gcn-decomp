// @match _._25XTrigger_CO_RotatingLever
// 0x80313BB8, 32 bytes: XTrigger_CO_RotatingLever::~XTrigger_CO_RotatingLever(void)
struct XTrigger;
struct XTrigger_CO_RotatingLever;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_CO_RotatingLever : XTrigger {
    ~XTrigger_CO_RotatingLever(void);
};
XTrigger_CO_RotatingLever::~XTrigger_CO_RotatingLever(void) {
}

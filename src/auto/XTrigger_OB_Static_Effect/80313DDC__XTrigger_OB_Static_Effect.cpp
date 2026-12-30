// @match _._25XTrigger_OB_Static_Effect
// 0x80313DDC, 32 bytes: XTrigger_OB_Static_Effect::~XTrigger_OB_Static_Effect(void)
struct XTrigger;
struct XTrigger_OB_Static_Effect;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Static_Effect : XTrigger {
    ~XTrigger_OB_Static_Effect(void);
};
XTrigger_OB_Static_Effect::~XTrigger_OB_Static_Effect(void) {
}

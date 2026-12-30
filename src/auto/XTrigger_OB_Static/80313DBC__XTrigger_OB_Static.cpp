// @match _._18XTrigger_OB_Static
// 0x80313DBC, 32 bytes: XTrigger_OB_Static::~XTrigger_OB_Static(void)
struct XTrigger;
struct XTrigger_OB_Static;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Static : XTrigger {
    ~XTrigger_OB_Static(void);
};
XTrigger_OB_Static::~XTrigger_OB_Static(void) {
}

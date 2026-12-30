// @match _._16XTrigger_OB_Path
// 0x80313EBC, 32 bytes: XTrigger_OB_Path::~XTrigger_OB_Path(void)
struct XTrigger;
struct XTrigger_OB_Path;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_OB_Path : XTrigger {
    ~XTrigger_OB_Path(void);
};
XTrigger_OB_Path::~XTrigger_OB_Path(void) {
}

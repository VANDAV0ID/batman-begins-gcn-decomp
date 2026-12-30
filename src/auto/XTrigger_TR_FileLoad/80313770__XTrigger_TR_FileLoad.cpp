// @match _._20XTrigger_TR_FileLoad
// 0x80313770, 32 bytes: XTrigger_TR_FileLoad::~XTrigger_TR_FileLoad(void)
struct XTrigger;
struct XTrigger_TR_FileLoad;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_FileLoad : XTrigger {
    ~XTrigger_TR_FileLoad(void);
};
XTrigger_TR_FileLoad::~XTrigger_TR_FileLoad(void) {
}

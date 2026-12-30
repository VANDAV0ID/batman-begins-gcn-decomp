// @match _._19XTrigger_TR_Preload
// 0x80313990, 64 bytes: XTrigger_TR_Preload::~XTrigger_TR_Preload(void)
struct XTrigger;
struct XTrigger_TR_Preload;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x13C];
    unsigned long m_13C;
};
struct XTrigger_TR_Preload : XTrigger {
    ~XTrigger_TR_Preload(void);
};
void EXFree(void *);
XTrigger_TR_Preload::~XTrigger_TR_Preload(void) {
    EXFree((void *)m_13C);
}

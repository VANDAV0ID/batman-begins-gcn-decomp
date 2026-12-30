// @match _._27XTrigger_TR_PreloadCutscene
// 0x803139D0, 72 bytes: XTrigger_TR_PreloadCutscene::~XTrigger_TR_PreloadCutscene(void)
struct XTrigger;
struct XTrigger_TR_PreloadCutscene;
struct XTrigger {
    ~XTrigger(void);
    char pad_0[0x13C];
    unsigned long m_13C;
    char pad_140[0x14];
    unsigned long m_154;
};
struct XTrigger_TR_PreloadCutscene : XTrigger {
    ~XTrigger_TR_PreloadCutscene(void);
};
void EXFree(void *);
XTrigger_TR_PreloadCutscene::~XTrigger_TR_PreloadCutscene(void) {
    EXFree((void *)m_154);
    EXFree((void *)m_13C);
}

// @match _._22XTrigger_TR_SaveScreen
// 0x803138F0, 32 bytes: XTrigger_TR_SaveScreen::~XTrigger_TR_SaveScreen(void)
struct XTrigger;
struct XTrigger_TR_SaveScreen;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_SaveScreen : XTrigger {
    ~XTrigger_TR_SaveScreen(void);
};
XTrigger_TR_SaveScreen::~XTrigger_TR_SaveScreen(void) {
}

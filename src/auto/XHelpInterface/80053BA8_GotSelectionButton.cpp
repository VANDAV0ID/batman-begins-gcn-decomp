// @match GotSelectionButton__14XHelpInterface
// 0x80053BA8, 36 bytes: XHelpInterface::GotSelectionButton(void)
struct XButtonSup;
struct XHelpInterface;
struct XButtonSup {
    void GotSelectionButton(void);
};
struct XHelpInterface {
    static void GotSelectionButton(void);
    static XButtonSup *m_pHW;
};
void XHelpInterface::GotSelectionButton(void) {
    XHelpInterface::m_pHW->GotSelectionButton();
}

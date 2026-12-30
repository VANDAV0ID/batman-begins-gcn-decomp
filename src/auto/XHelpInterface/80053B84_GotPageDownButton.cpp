// @match GotPageDownButton__14XHelpInterface
// 0x80053B84, 36 bytes: XHelpInterface::GotPageDownButton(void)
struct XButtonSup;
struct XHelpInterface;
struct XButtonSup {
    void GotPageDownButton(void);
};
struct XHelpInterface {
    static void GotPageDownButton(void);
    static XButtonSup *m_pHW;
};
void XHelpInterface::GotPageDownButton(void) {
    XHelpInterface::m_pHW->GotPageDownButton();
}

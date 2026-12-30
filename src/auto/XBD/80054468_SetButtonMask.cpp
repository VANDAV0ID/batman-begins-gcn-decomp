// @match SetButtonMask__3XBDUlR11XGPadButton
// 0x80054468, 48 bytes: XBD::SetButtonMask(unsigned long, XGPadButton &)
struct XBD;
struct XGPad;
struct XGPadButton;
struct XBD {
    static void SetButtonMask(unsigned long, XGPadButton &);
};
struct XGPad {
    void SetButtonMask(unsigned long, XGPadButton &);
};
extern "C" char gButtons[];
void XBD::SetButtonMask(unsigned long a1, XGPadButton &a2) {
    ((XGPad *)gButtons)->SetButtonMask(a1, a2);
}

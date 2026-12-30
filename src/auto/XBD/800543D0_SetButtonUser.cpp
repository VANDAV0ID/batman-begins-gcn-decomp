// @match SetButtonUser__3XBDQ25XGPad7ButtonsR11XGPadButton
// 0x800543D0, 48 bytes: XBD::SetButtonUser(XGPad::Buttons, XGPadButton &)
struct XBD;
struct XGPad;
struct XGPadButton;
struct XGPad {
    enum Buttons { Buttons_0 };
    void SetButtonUser(XGPad::Buttons, XGPadButton &);
};
struct XBD {
    static void SetButtonUser(XGPad::Buttons, XGPadButton &);
};
extern "C" char gButtons[];
void XBD::SetButtonUser(XGPad::Buttons a1, XGPadButton &a2) {
    ((XGPad *)gButtons)->SetButtonUser((XGPad::Buttons)a1, a2);
}

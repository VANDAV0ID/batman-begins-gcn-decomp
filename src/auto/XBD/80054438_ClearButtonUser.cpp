// @match ClearButtonUser__3XBDQ25XGPad7ButtonsUl
// 0x80054438, 48 bytes: XBD::ClearButtonUser(XGPad::Buttons, unsigned long)
struct XBD;
struct XGPad;
struct XGPad {
    enum Buttons { Buttons_0 };
    void ClearButtonUser(XGPad::Buttons, unsigned long);
};
struct XBD {
    static void ClearButtonUser(XGPad::Buttons, unsigned long);
};
extern "C" char gButtons[];
void XBD::ClearButtonUser(XGPad::Buttons a1, unsigned long a2) {
    ((XGPad *)gButtons)->ClearButtonUser((XGPad::Buttons)a1, a2);
}

// @match ClearButtonUser__5XGPadQ25XGPad7ButtonsUl
// 0x80077890, 44 bytes: XGPad::ClearButtonUser(XGPad::Buttons, unsigned long)
struct XGPad;
struct XGPadStack;
struct XGPad {
    enum Buttons { Buttons_0 };
    void ClearButtonUser(XGPad::Buttons, unsigned long);
};
struct XGPadStack {
    void ClearTopUser(unsigned long);
};
void XGPad::ClearButtonUser(XGPad::Buttons a1, unsigned long a2) {
    ((XGPadStack *)((char *)this + a1 * 20))->ClearTopUser(a2);
}

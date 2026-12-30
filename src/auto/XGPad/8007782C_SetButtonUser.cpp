// @match SetButtonUser__5XGPadQ25XGPad7ButtonsR11XGPadButton
// 0x8007782C, 100 bytes: XGPad::SetButtonUser(XGPad::Buttons, XGPadButton &)
struct XGPad;
struct XGPadButton;
struct XGPadStack;
struct XGPad {
    enum Buttons { Buttons_0 };
    void SetButtonUser(XGPad::Buttons, XGPadButton &);
};
struct XGPadButton {
    unsigned long m_0;
};
struct XGPadStack {
    void AddUser(XGPadButton &);
    void UpdateUserInfo(XGPadButton &);
    long IsUserOnStack(unsigned long);
};
void XGPad::SetButtonUser(XGPad::Buttons a1, XGPadButton &a2) {
    XGPadStack *v1;
    v1 = (XGPadStack *)((char *)this + a1 * 20);
    if ((signed char)v1->IsUserOnStack(a2.m_0) == 0) {
        v1->AddUser(a2);
        return;
    }
    v1->UpdateUserInfo(a2);
}

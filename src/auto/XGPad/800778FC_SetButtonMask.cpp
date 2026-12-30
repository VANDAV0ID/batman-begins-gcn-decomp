// @match SetButtonMask__5XGPadUlR11XGPadButton
// 0x800778FC, 212 bytes: XGPad::SetButtonMask(unsigned long, XGPadButton &)
struct XGPad;
struct XGPadButton;
struct XGPad {
    enum Buttons { Buttons_0 };
    void SetButtonMask(unsigned long, XGPadButton &);
    long GetButtonID(unsigned long);
    void SetButtonUser(XGPad::Buttons, XGPadButton &);
};
void XGPad::SetButtonMask(unsigned long a1, XGPadButton &a2) {
    long v1;
    long v2;
    long v3;
    long v4;
    long v5;
    long v6;
    v1 = 0;
    v2 = 0;
    v3 = 0;
    v4 = 0;
    do {
        v5 = 1 << v4;
        if ((v5 & a1)) {
            v6 = GetButtonID(v5);
            if (((v6 != -1 && (v6 != 6 || v2 == 0)) && (v6 != 8 || v1 == 0)) && (v6 != 7 || v3 == 0)) {
                SetButtonUser((XGPad::Buttons)v6, a2);
                if (v6 == 6) {
                    v2 = 1;
                }
                if (v6 == 8) {
                    v1 = 1;
                }
                if (v6 == 7) {
                    v3 = 1;
                }
            }
        }
        v4 = v4 + 1;
    } while (v4 <= 30);
}

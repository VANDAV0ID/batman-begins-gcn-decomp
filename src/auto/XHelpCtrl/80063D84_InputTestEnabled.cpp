// @match InputTestEnabled__9XHelpCtrl
// 0x80063D84, 400 bytes: XHelpCtrl::InputTestEnabled(void)
struct XBD;
struct XButtonSup;
struct XGPad;
struct XHelpCtrl;
struct XGPad {
    enum Buttons { Buttons_0 };
};
struct XBD {
    static long GetButtonUser(XGPad::Buttons);
};
struct XButtonSup {
    long IsButtonShown(long);
};
struct XHelpCtrl {
    signed char InputTestEnabled(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x126C];
    unsigned long m_12D8;
    char pad_12DC[0x10];
    unsigned long m_12EC;
};
signed char XHelpCtrl::InputTestEnabled(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    long v5;
    long v6;
    long v7;
    long v8;
    long v9;
    long v10;
    long v11;
    long v12;
    long v13;
    v1 = 1;
    v2 = m_12EC;
    if ((v2 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        v3 = m_12D8;
        if (v3 != 2) {
            if ((long)v3 <= 2) {
                if (v3 == 1) {
                    goto L8;
                }
                goto L27;
            }
            if (v3 != 4) {
                goto L27;
            }
L8:;
            if (XBD::GetButtonUser((XGPad::Buttons)2) != 0x46200001) {
                goto L27;
            }
            v4 = m_68;
            v5 = 1;
            if ((v4 & 8) == 0) {
                v5 = 0;
            }
            if (v5) {
                v6 = 1;
                if ((v4 & 16) == 0) {
                    v6 = 0;
                }
                if (v6 == 0) {
                    goto L27;
                }
            }
            return 1;
        }
        v7 = 1;
        if ((v2 & 32) == 0) {
            v7 = 0;
        }
        if (v7) {
            return 0;
        }
        if (((XButtonSup *)this)->IsButtonShown(2) == 0) {
            v8 = XBD::GetButtonUser((XGPad::Buttons)2) ^ 0x46200001;
            return v8 == 0;
        }
        v9 = XBD::GetButtonUser((XGPad::Buttons)0);
        if (v9 == 0x46200001) {
            v10 = XBD::GetButtonUser((XGPad::Buttons)1);
            if (v10 == v9) {
                v11 = XBD::GetButtonUser((XGPad::Buttons)2);
                if (v11 == v10) {
                    v12 = XBD::GetButtonUser((XGPad::Buttons)3);
                    if (v12 == v11) {
                        v13 = XBD::GetButtonUser((XGPad::Buttons)8);
                        if (v13 == v12 && XBD::GetButtonUser((XGPad::Buttons)6) == v13) {
                            return 1;
                        }
                    }
                }
            }
        }
    }
L27:;
    return 0;
}

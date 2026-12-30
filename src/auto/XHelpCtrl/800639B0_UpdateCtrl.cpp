// @match UpdateCtrl__9XHelpCtrl
// 0x800639B0, 312 bytes: XHelpCtrl::UpdateCtrl(void)
struct S_XHelpCtrl_BC;
struct XButtonSup;
struct XHelpCtrl;
struct XTextHudObj;
struct XTimeStore;
struct XVisHudObj;
struct S_XHelpCtrl_BC {
    char pad_0[0x5C];
    unsigned long m_5C;
    unsigned long m_60;
};
struct XButtonSup {
    void UpdateButtonSup(void);
    void TestButtonInput(void);
};
struct XHelpCtrl {
    void UpdateCtrl(void);
    long InputTestEnabled(void);
    char pad_0[0x4C];
    unsigned long m_4C;
    unsigned long m_50;
    char pad_54[0x68];
    S_XHelpCtrl_BC *m_BC;
    char pad_C0[0x1218];
    unsigned long m_12D8;
    unsigned long m_12DC;
    char pad_12E0[0xC];
    unsigned long m_12EC;
    char pad_12F0[0x4];
    float m_12F4;
};
struct XTextHudObj {
    void TestTextInput(void);
};
struct XTimeStore {
    long IncTime(float);
};
struct XVisHudObj {
    void UpdateCtrl(void);
    void TestVisInput(void);
};
void XHelpCtrl::UpdateCtrl(void) {
    XHelpCtrl *v1;
    unsigned long v3;
    ((XButtonSup *)this)->UpdateButtonSup();
    ((XVisHudObj *)((char *)this + 4432))->UpdateCtrl();
    if (m_12D8 == 3) {
        ((XTimeStore *)((char *)this + 4852))->IncTime(-1.0f);
        if (m_12F4 <= 0.0f) {
            if ((long)m_4C < (long)(m_50 + -1)) {
                v1 = this;
                m_12EC &= -3;
                ((void (*)(char *))m_BC->m_5C)((char *)v1);
            } else {
                v1 = this;
                m_12EC &= -3;
                ((void (*)(char *))m_BC->m_60)((char *)v1);
            }
            return;
        }
        if (m_12DC == 5 && InputTestEnabled() != 0) {
            ((XButtonSup *)this)->TestButtonInput();
        }
    }
    if (InputTestEnabled() == 0) {
        return;
    }
    v3 = m_12D8;
    switch ((long)v3) {
    default:
        return;
    case 2:
        ((XButtonSup *)this)->TestButtonInput();
        return;
    case 1:
        ((XTextHudObj *)this)->TestTextInput();
        return;
    case 4:
        ((XVisHudObj *)((char *)this + 4432))->TestVisInput();
        return;
    }
}

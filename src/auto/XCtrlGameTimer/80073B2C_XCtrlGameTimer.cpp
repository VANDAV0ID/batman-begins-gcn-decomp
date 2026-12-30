// @match __14XCtrlGameTimer
// 0x80073B2C, 124 bytes: XCtrlGameTimer::XCtrlGameTimer(void)
struct XCtrlBase;
struct XCtrlGameTimer;
struct XCtrlIcon;
struct XCtrlTextBox;
struct XTimeStore;
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[1];
};
struct XCtrlTextBox {
    XCtrlTextBox(void);
    long m_0[1];
};
struct XTimeStore {
    void SetTime(float);
    char pad_0[0x4];
    float m_4;
};
struct XCtrlBase {
    XCtrlBase(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlGameTimer : XCtrlBase {
    XCtrlGameTimer(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlTextBox m_68;
    char pad_6C[0xD0];
    XCtrlTextBox m_13C;
    char pad_140[0xD0];
    XCtrlIcon m_210;
};
XCtrlGameTimer::XCtrlGameTimer(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 692);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    Initialise();
}

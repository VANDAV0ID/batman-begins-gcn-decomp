// @match __14XCtrlRACArmour
// 0x80074938, 124 bytes: XCtrlRACArmour::XCtrlRACArmour(void)
struct XCtrlBase;
struct XCtrlIcon;
struct XCtrlRACArmour;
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
struct XCtrlRACArmour : XCtrlBase {
    XCtrlRACArmour(void);
    void Initialise(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    XCtrlTextBox m_1A8;
};
XCtrlRACArmour::XCtrlRACArmour(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 644);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    Initialise();
}

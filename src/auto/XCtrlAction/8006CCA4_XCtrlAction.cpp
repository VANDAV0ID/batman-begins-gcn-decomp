// @match __11XCtrlAction
// 0x8006CCA4, 200 bytes: XCtrlAction::XCtrlAction(void)
struct S_v2;
struct S_v3;
struct S_v6;
struct XCtrlAction;
struct XCtrlActionEntry;
struct XCtrlHudObj;
struct XCtrlIcon;
struct XTimeStore;
struct XCtrlActionEntry {
    XCtrlActionEntry(void);
    long m_0[312];
};
struct XCtrlIcon {
    XCtrlIcon(void);
    long m_0[40];
};
struct XTimeStore {
    void SetTime(float);
    char pad_0[0x4];
    float m_4;
};
struct XCtrlHudObj {
    XCtrlHudObj(void);
    char pad_0[0x64];
    virtual void vf_008(void);
};
struct XCtrlAction : XCtrlHudObj {
    XCtrlAction(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x18];
    XCtrlActionEntry m_80[4];
    char pad_1400[0x4];
    XCtrlIcon m_1404[1];
    XCtrlIcon m_14A4[1];
};
XCtrlAction::XCtrlAction(void) {
    XTimeStore *v5;
    v5 = (XTimeStore *)((char *)this + 5448);
    v5->SetTime(0.0f);
    v5->m_4 = 1.0f;
    Initialise();
}

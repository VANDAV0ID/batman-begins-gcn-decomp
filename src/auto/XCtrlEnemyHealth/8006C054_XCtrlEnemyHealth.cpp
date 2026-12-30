// @match __16XCtrlEnemyHealth
// 0x8006C054, 136 bytes: XCtrlEnemyHealth::XCtrlEnemyHealth(void)
struct XCtrlBase;
struct XCtrlEnemyHealth;
struct XCtrlIcon;
struct XTimeStore;
struct XCtrlIcon {
    XCtrlIcon(void);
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
struct XCtrlEnemyHealth : XCtrlBase {
    XCtrlEnemyHealth(void);
    virtual void vf_00C(void);
    XCtrlIcon m_68;
    char pad_6C[0x9C];
    XCtrlIcon m_108;
    char pad_10C[0x9C];
    float m_1A8;
    XCtrlIcon m_1AC;
    char pad_1B0[0xA4];
    unsigned char m_254;
    char pad_255[0x3];
    float m_258;
};
XCtrlEnemyHealth::XCtrlEnemyHealth(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 588);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    m_1A8 = 0.0f;
    m_254 = 0;
    m_258 = 0.0f;
}

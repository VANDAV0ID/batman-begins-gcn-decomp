// @match __12XCtrlComPart
// 0x80072934, 116 bytes: XCtrlComPart::XCtrlComPart(void)
struct XCtrlBase;
struct XCtrlComPart;
struct XString;
struct XTimeStore;
struct XString {
    XString(void);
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
struct XCtrlComPart : XCtrlBase {
    XCtrlComPart(void);
    void Initialise(void);
    virtual void vf_00C(void);
    char pad_68[0x4];
    XString m_6C;
    char pad_70[0x10];
    XString m_80;
};
XCtrlComPart::XCtrlComPart(void) {
    XTimeStore *v1;
    v1 = (XTimeStore *)((char *)this + 148);
    v1->SetTime(0.0f);
    v1->m_4 = 1.0f;
    Initialise();
}

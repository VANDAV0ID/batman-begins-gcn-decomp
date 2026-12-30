// @match Initialise__15XCtrlScreenFade
// 0x80062158, 64 bytes: XCtrlScreenFade::Initialise(void)
struct XCtrlBase;
struct XCtrlScreenFade;
struct XCtrlBase {
    void SetCtrlFlag(long);
};
struct XCtrlScreenFade {
    void Initialise(void);
    char pad_0[0x88];
    float m_88;
    float m_8C;
    char pad_90[0xC];
    unsigned char m_9C;
};
void XCtrlScreenFade::Initialise(void) {
    m_88 = 0.0f;
    m_8C = 0.0f;
    m_9C = 0;
    ((XCtrlBase *)this)->SetCtrlFlag(10);
}

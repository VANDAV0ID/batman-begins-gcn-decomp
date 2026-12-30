// @match UpdateFadingIn__14XCtrlIntroText
// 0x8006BEA8, 116 bytes: XCtrlIntroText::UpdateFadingIn(void)
struct XCtrlIntroText;
struct XTimeStore;
struct XCtrlIntroText {
    void UpdateFadingIn(void);
    void SetState(long);
    void SetTextTransparency(void);
    char pad_0[0xD4];
    float m_D4;
    float m_D8;
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlIntroText::UpdateFadingIn(void) {
    float v1;
    ((XTimeStore *)((char *)this + 216))->IncTime(1.0f);
    v1 = m_D8;
    if (v1 <= 0.0f) {
        SetState(2);
        return;
    }
    m_D4 = 1.0f - v1;
    SetTextTransparency();
}

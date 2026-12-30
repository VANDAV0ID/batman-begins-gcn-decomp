// @match UpdateFadingOut__14XCtrlIntroText
// 0x8006BF78, 104 bytes: XCtrlIntroText::UpdateFadingOut(void)
struct XCtrlIntroText;
struct XTimeStore;
struct XCtrlIntroText {
    void UpdateFadingOut(void);
    void HideIntroText(void);
    void SetTextTransparency(void);
    char pad_0[0xD4];
    float m_D4;
    float m_D8;
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlIntroText::UpdateFadingOut(void) {
    float v1;
    ((XTimeStore *)((char *)this + 216))->IncTime(1.0f);
    v1 = m_D8;
    if (v1 <= 0.0f) {
        HideIntroText();
        return;
    }
    m_D4 = v1;
    SetTextTransparency();
}

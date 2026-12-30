// @match UpdateDisplayText__14XCtrlIntroText
// 0x8006BF1C, 92 bytes: XCtrlIntroText::UpdateDisplayText(void)
struct XCtrlIntroText;
struct XTimeStore;
struct XCtrlIntroText {
    void UpdateDisplayText(void);
    void SetState(long);
    char pad_0[0xD8];
    float m_D8;
};
struct XTimeStore {
    void IncTime(float);
};
void XCtrlIntroText::UpdateDisplayText(void) {
    ((XTimeStore *)((char *)this + 216))->IncTime(1.0f);
    if (!(m_D8 <= 0.0f)) {
        return;
    }
    SetState(3);
}

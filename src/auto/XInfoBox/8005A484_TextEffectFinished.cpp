// @match TextEffectFinished__8XInfoBox
// 0x8005A484, 100 bytes: XInfoBox::TextEffectFinished(void)
struct XInfoBox;
struct XInfoBox {
    void TextEffectFinished(void);
    void SetInfoState(long);
    void UpdatePageArrows(void);
    char pad_0[0x50];
    unsigned long m_50;
    char pad_54[0x10FC];
    unsigned long m_1150;
};
void XInfoBox::TextEffectFinished(void) {
    long v1;
    if ((long)m_50 > 1) {
        v1 = 1;
        if ((m_1150 & 2) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            SetInfoState(1);
        }
    }
    UpdatePageArrows();
}

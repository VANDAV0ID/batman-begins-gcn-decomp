// @match GetInfoState__8XInfoBox
// 0x8005A704, 8 bytes: XInfoBox::GetInfoState(void)
struct XInfoBox;
struct XInfoBox {
    unsigned long GetInfoState(void);
    char pad_0[0x1154];
    unsigned long m_1154;
};
unsigned long XInfoBox::GetInfoState(void) {
    return m_1154;
}

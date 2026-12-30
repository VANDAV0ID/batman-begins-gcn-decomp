// @match SetInfoState__8XInfoBoxl
// 0x8005A70C, 8 bytes: XInfoBox::SetInfoState(long)
struct XInfoBox;
struct XInfoBox {
    void SetInfoState(long);
    char pad_0[0x1154];
    unsigned long m_1154;
};
void XInfoBox::SetInfoState(long a1) {
    m_1154 = a1;
}

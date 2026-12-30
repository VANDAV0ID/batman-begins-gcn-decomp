// @match Initialise__8XInfoBox
// 0x8005A17C, 20 bytes: XInfoBox::Initialise(void)
struct XInfoBox;
struct XInfoBox {
    void Initialise(void);
    char pad_0[0x1154];
    unsigned long m_1154;
    char pad_1158[0x60];
    unsigned long m_11B8;
};
void XInfoBox::Initialise(void) {
    m_1154 = 2;
    m_11B8 = 0;
}

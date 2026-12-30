// @match __15XNodeSearchItem
// 0x800C5808, 28 bytes: XNodeSearchItem::XNodeSearchItem(void)
struct XNodeSearchItem;
struct XNodeSearchItem {
    XNodeSearchItem(void);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x10];
    unsigned long m_20;
    unsigned char m_24;
    unsigned char m_25;
};
XNodeSearchItem::XNodeSearchItem(void) {
    m_C = 0;
    m_20 = 0;
    m_24 = 0;
    m_25 = 0;
}

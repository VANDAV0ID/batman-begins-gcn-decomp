// @match Enable__8XBatCapeSc
// 0x800E6000, 52 bytes: XBatCape::Enable(signed char)
struct XBatCape;
struct XItem;
struct XBatCape {
    void Enable(signed char);
    void Setup(XItem *);
    void Destroy(void);
    char pad_0[0xC];
    XItem *m_C;
};
void XBatCape::Enable(signed char a1) {
    if (a1) {
        Setup(m_C);
        return;
    }
    Destroy();
}

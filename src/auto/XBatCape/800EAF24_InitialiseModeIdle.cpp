// @match InitialiseModeIdle__8XBatCape
// 0x800EAF24, 40 bytes: XBatCape::InitialiseModeIdle(void)
struct XBatCape;
struct XBatCape {
    void InitialiseModeIdle(void);
    void ChangeAnimIdle(long, signed char);
    char pad_0[0xA48];
    unsigned long m_A48;
};
void XBatCape::InitialiseModeIdle(void) {
    ChangeAnimIdle(m_A48, 1);
}

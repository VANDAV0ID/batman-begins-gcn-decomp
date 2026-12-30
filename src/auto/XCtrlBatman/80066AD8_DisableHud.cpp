// @match DisableHud__11XCtrlBatmanSc
// 0x80066AD8, 40 bytes: XCtrlBatman::DisableHud(signed char)
struct XCtrlBatman;
struct XCtrlBatman {
    void DisableHud(signed char);
    char pad_0[0xD4];
    unsigned long m_D4;
};
void XCtrlBatman::DisableHud(signed char a1) {
    if (a1) {
        m_D4 |= 32768;
        return;
    }
    m_D4 &= -32769;
}

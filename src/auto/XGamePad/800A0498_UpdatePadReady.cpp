// @match UpdatePadReady__8XGamePad
// 0x800A0498, 112 bytes: XGamePad::UpdatePadReady(void)
struct XGamePad;
struct XGamePad {
    void UpdatePadReady(void);
    long GetPadMask(void);
    char pad_0[0xB7C];
    unsigned char m_B7C;
    char pad_B7D[0x3];
    unsigned long m_B80;
};
void XGamePad::UpdatePadReady(void) {
    long v1;
    long v2;
    unsigned long v3;
    if (m_B7C) {
        return;
    }
    v1 = GetPadMask();
    v2 = 1;
    if (v1 == 0) {
        v2 = 0;
    }
    m_B7C = v2;
    if (v2) {
        return;
    }
    v3 = m_B80 + 1;
    m_B80 = v3;
    if ((long)v3 <= 60) {
        return;
    }
    m_B7C = 1;
}

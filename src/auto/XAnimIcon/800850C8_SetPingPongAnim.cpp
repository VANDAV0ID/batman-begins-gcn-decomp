// @match SetPingPongAnim__9XAnimIconSc
// 0x800850C8, 64 bytes: XAnimIcon::SetPingPongAnim(signed char)
struct XAnimIcon;
struct XAnimIcon {
    void SetPingPongAnim(signed char);
    char pad_0[0x48];
    unsigned long m_48;
};
void XAnimIcon::SetPingPongAnim(signed char a1) {
    unsigned long v1;
    long v2;
    if (a1) {
        v1 = m_48;
        v2 = 1;
        if ((v1 & 32) == 0) {
            v2 = 0;
        }
        if (v2) {
            return;
        }
        m_48 = v1 | 96;
        return;
    }
    m_48 &= -97;
}

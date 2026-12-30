// @match Pause__9XAnimIconSc
// 0x800850A0, 40 bytes: XAnimIcon::Pause(signed char)
struct XAnimIcon;
struct XAnimIcon {
    void Pause(signed char);
    char pad_0[0x48];
    unsigned long m_48;
};
void XAnimIcon::Pause(signed char a1) {
    if (a1) {
        m_48 |= 16;
        return;
    }
    m_48 &= -17;
}

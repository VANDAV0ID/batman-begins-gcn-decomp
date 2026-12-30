// @match DepressAllButtons__8XGamePadl
// 0x800A0478, 32 bytes: XGamePad::DepressAllButtons(long)
struct XGamePad;
struct XGamePad {
    void DepressAllButtons(long);
    char pad_0[0x40];
    unsigned long m_40[1];
    char pad_44[0x1C];
    unsigned long m_60[1];
};
void XGamePad::DepressAllButtons(long a1) {
    m_60[a1] = 0;
    m_40[a1] = 0;
    *(unsigned long *)((char *)this + (a1 << 2)) = 0;
}

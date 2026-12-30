// @match Initialise__7XEEChar
// 0x8007C32C, 12 bytes: XEEChar::Initialise(void)
struct XEEChar;
struct XEEChar {
    void Initialise(void);
    char pad_0[0x2C];
    short m_2C;
};
void XEEChar::Initialise(void) {
    m_2C = 63;
}

// @match Initialise__15XETRandomColour
// 0x8007F12C, 20 bytes: XETRandomColour::Initialise(void)
struct XETRandomColour;
struct XETRandomColour {
    void Initialise(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
};
void XETRandomColour::Initialise(void) {
    m_14 = 0;
    m_18 = 15;
}

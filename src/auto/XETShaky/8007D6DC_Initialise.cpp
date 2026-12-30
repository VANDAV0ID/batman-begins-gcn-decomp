// @match Initialise__8XETShaky
// 0x8007D6DC, 36 bytes: XETShaky::Initialise(void)
struct XETShaky;
struct XETShaky {
    void Initialise(void);
    char pad_0[0x14];
    float m_14;
    unsigned long m_18;
    float m_1C;
};
void XETShaky::Initialise(void) {
    m_14 = 0.06666667f;
    m_18 = 2;
    m_1C = 0.0f;
}

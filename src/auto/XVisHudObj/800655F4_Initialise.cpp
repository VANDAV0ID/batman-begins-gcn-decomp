// @match Initialise__10XVisHudObj
// 0x800655F4, 24 bytes: XVisHudObj::Initialise(void)
struct XVisHudObj;
struct XVisHudObj {
    void Initialise(void);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
};
void XVisHudObj::Initialise(void) {
    m_68 = 0;
    m_6C = 0;
    m_70 = 0;
    m_74 = 0;
}

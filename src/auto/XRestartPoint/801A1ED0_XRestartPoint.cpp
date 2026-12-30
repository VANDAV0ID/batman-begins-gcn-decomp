// @match __13XRestartPoint
// 0x801A1ED0, 72 bytes: XRestartPoint::XRestartPoint(void)
struct XRestartPoint;
struct XRestartPoint {
    XRestartPoint(void);
    unsigned char m_0;
    unsigned char m_1;
    char pad_2[0x2];
    unsigned long m_4;
};
long _EXAlloc(unsigned int, unsigned long);
XRestartPoint::XRestartPoint(void) {
    m_4 = _EXAlloc(4976, 0);
    m_0 = 0;
    m_1 = 0;
}

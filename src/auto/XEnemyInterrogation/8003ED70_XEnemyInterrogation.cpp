// @match __19XEnemyInterrogation
// 0x8003ED70, 32 bytes: XEnemyInterrogation::XEnemyInterrogation(void)
struct XEnemyInterrogation;
struct XEnemyInterrogation {
    XEnemyInterrogation(void);
    char pad_0[0x4];
    unsigned char m_4;
    unsigned char m_5;
    unsigned char m_6;
    unsigned char m_7;
};
XEnemyInterrogation::XEnemyInterrogation(void) {
    m_4 = 1;
    m_6 = 0;
    m_5 = 0;
    m_7 = 0;
}

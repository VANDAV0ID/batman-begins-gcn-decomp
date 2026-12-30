// @match Rand32__11EXRandClass
// 0x80274D14, 56 bytes: EXRandClass::Rand32(void)
struct EXRandClass;
struct EXRandClass {
    unsigned long Rand32(void);
    unsigned long m_0;
};
unsigned long EXRandClass::Rand32(void) {
    long v1;
    long v2;
    v1 = m_0 * 0x343FD + 0x270000 + -24893;
    v2 = v1 * 0x343FD + 0x270000 + -24893;
    m_0 = v2;
    return (v1 & 0xFFFF0000) | ((unsigned long)v2 >> 16);
}

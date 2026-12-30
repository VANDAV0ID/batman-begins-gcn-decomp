// @match SetTessalationLevel__15EXBaseSwooshSysUl
// 0x8027C27C, 88 bytes: EXBaseSwooshSys::SetTessalationLevel(unsigned long)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    void SetTessalationLevel(unsigned long);
    char pad_0[0x6C];
    unsigned long m_6C;
    char pad_70[0x2C];
    unsigned long m_9C;
};
void EXBaseSwooshSys::SetTessalationLevel(unsigned long a1) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    long v4;
    v1 = a1;
    if (v1 == 0) {
        v1 = 1;
    } else {
        if (v1 > 4) {
            v1 = 4;
        }
    }
    if (v1 > 1) {
        v2 = m_6C;
        v3 = v2 * v1;
        if ((unsigned long)v3 > 179) {
            v4 = -v2;
            do {
                v1 = v1 + -1;
                v3 = v3 + v4;
            } while (v1 > 1 && (unsigned long)v3 > 179);
        }
    }
    m_9C = v1;
}

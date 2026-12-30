// @match Release__12EXScratchPad
// 0x80275DE8, 40 bytes: EXScratchPad::Release(void)
struct EXScratchPad;
struct EXScratchPad {
    void Release(void);
    static unsigned long m_pStart;
    unsigned long m_0;
    unsigned long m_4;
};
void EXScratchPad::Release(void) {
    if (m_0 == 0) {
        return;
    }
    EXScratchPad::m_pStart -= m_4;
    m_0 = 0;
}

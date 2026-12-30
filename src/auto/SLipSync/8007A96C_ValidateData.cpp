// @match ValidateData__8SLipSync
// 0x8007A96C, 64 bytes: SLipSync::ValidateData(void)
struct SLipSync;
struct SLipSync {
    void ValidateData(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void SLipSync::ValidateData(void) {
    if (m_0 == -1) {
        m_0 = 0;
    }
    if (m_4 == -1) {
        m_4 = 0;
    }
    if (m_8 != -1) {
        return;
    }
    m_8 = 0;
}

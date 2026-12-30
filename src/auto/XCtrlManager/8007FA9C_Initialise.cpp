// @match Initialise__12XCtrlManager
// 0x8007FA9C, 40 bytes: XCtrlManager::Initialise(void)
struct XCtrlManager;
struct XCtrlManager {
    void Initialise(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x50];
    unsigned long m_60;
    unsigned long m_64;
    unsigned long m_68;
};
void XCtrlManager::Initialise(void) {
    m_0 = 61440;
    m_C = 0;
    m_8 = 0;
    m_60 = 0;
    m_64 = 0;
    m_68 = 0;
}

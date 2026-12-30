// @match SetReturnID__12XCtrlManagerUlSc
// 0x800807A8, 72 bytes: XCtrlManager::SetReturnID(unsigned long, signed char)
struct XCtrlManager;
struct XCtrlManager {
    void SetReturnID(unsigned long, signed char);
    char pad_0[0x60];
    unsigned long m_60;
    unsigned long m_64;
    unsigned long m_68;
};
void XCtrlManager::SetReturnID(unsigned long a1, signed char a2) {
    m_60 = a1;
    if (a2 == 0) {
        return;
    }
    if (m_64 == 0) {
        return;
    }
    ((void (*)(long, long))m_64)(a1, m_68);
}

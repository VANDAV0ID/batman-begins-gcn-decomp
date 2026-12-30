// @match SetFlag__12XCtrlManagerl
// 0x8008052C, 24 bytes: XCtrlManager::SetFlag(long)
struct XCtrlManager;
struct XCtrlManager {
    void SetFlag(long);
    char pad_0[0x4];
    unsigned long m_4;
};
void XCtrlManager::SetFlag(long a1) {
    m_4 |= 1 << a1;
}

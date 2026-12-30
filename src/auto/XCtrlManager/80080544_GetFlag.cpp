// @match GetFlag__12XCtrlManagerl
// 0x80080544, 32 bytes: XCtrlManager::GetFlag(long)
struct XCtrlManager;
struct XCtrlManager {
    long GetFlag(long);
    char pad_0[0x4];
    unsigned long m_4;
};
long XCtrlManager::GetFlag(long a1) {
    if ((m_4 & (1 << a1))) {
        return 1;
    }
    return 0;
}

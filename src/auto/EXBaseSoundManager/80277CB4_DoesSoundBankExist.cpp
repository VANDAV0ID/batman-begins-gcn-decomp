// @match DoesSoundBankExist__18EXBaseSoundManagerUl
// 0x80277CB4, 64 bytes: EXBaseSoundManager::DoesSoundBankExist(unsigned long)
struct EXBaseSoundManager;
struct XFileHandle;
struct EXBaseSoundManager {
    long DoesSoundBankExist(unsigned long);
    long GetXFileFromHash(XFileHandle *, unsigned long, long) const;
};
struct XFileHandle {
    long m_0[104];
};
long EXBaseSoundManager::DoesSoundBankExist(unsigned long a1) {
    XFileHandle l8;
    if (GetXFileFromHash(&l8, (a1 & 4095) | 57344, 0)) {
        return 1;
    }
    return 0;
}

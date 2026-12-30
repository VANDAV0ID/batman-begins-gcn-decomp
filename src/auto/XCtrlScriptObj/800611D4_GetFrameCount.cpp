// @match GetFrameCount__14XCtrlScriptObj
// 0x800611D4, 44 bytes: XCtrlScriptObj::GetFrameCount(void)
struct XCtrlScriptObj;
struct XCtrlScriptObj {
    unsigned long GetFrameCount(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0xC];
    unsigned long m_78;
};
unsigned long XCtrlScriptObj::GetFrameCount(void) {
    long v1;
    v1 = 1;
    if ((m_68 & 1) == 0) {
        v1 = 0;
    }
    if (v1 == 0) {
        return 0;
    }
    return m_78;
}

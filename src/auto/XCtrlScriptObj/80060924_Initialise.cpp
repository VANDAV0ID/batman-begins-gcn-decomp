// @match Initialise__14XCtrlScriptObj
// 0x80060924, 20 bytes: XCtrlScriptObj::Initialise(void)
struct XCtrlScriptObj;
struct XCtrlScriptObj {
    void Initialise(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
};
void XCtrlScriptObj::Initialise(void) {
    m_6C = 0;
    m_70 = 0;
    m_74 = 0;
}

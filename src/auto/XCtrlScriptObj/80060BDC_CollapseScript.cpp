// @match CollapseScript__14XCtrlScriptObj
// 0x80060BDC, 120 bytes: XCtrlScriptObj::CollapseScript(void)
struct S_v2;
struct XCtrlScriptObj;
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlScriptObj {
    void CollapseScript(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
};
void XCtrlScriptObj::CollapseScript(void) {
    long v1;
    S_v2 *v2;
    v1 = 1;
    if ((m_68 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = (S_v2 *)m_74;
        if (v2) {
            v2->vf_008(3);
        }
    }
    m_74 = 0;
    m_68 &= -2;
}

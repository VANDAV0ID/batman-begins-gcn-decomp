// @match DestroyScript__14XCtrlScriptObj
// 0x80061170, 100 bytes: XCtrlScriptObj::DestroyScript(void)
struct S_v1;
struct XCtrlScriptObj;
struct S_v1_base {
    char pad_0[0x18];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XCtrlScriptObj {
    void DestroyScript(void);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
};
void XCtrlScriptObj::DestroyScript(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_74;
    delete v1;
    m_74 = 0;
    m_68 &= -2;
    m_70 = 0;
    m_6C = 0;
}

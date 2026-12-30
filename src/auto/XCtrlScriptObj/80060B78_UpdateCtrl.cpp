// @match UpdateCtrl__14XCtrlScriptObj
// 0x80060B78, 100 bytes: XCtrlScriptObj::UpdateCtrl(void)
struct S_v4;
struct XCtrlScriptObj;
struct S_v4_base {
    char pad_0[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
};
struct S_v4 : S_v4_base {
};
struct XCtrlScriptObj {
    void UpdateCtrl(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x8];
    unsigned long m_74;
};
void XCtrlScriptObj::UpdateCtrl(void) {
    unsigned long v1;
    long v2;
    long v3;
    S_v4 *v4;
    v1 = m_68;
    v2 = 1;
    if ((v1 & 2) == 0) {
        v2 = 0;
    }
    if (v2) {
        return;
    }
    v3 = 1;
    if ((v1 & 1) == 0) {
        v3 = 0;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (S_v4 *)m_74;
    v4->vf_030();
}

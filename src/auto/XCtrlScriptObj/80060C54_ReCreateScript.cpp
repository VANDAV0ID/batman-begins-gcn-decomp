// @match ReCreateScript__14XCtrlScriptObj
// 0x80060C54, 192 bytes: XCtrlScriptObj::ReCreateScript(void)
struct S_v4;
struct XCtrlScriptObj;
struct S_v4_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(long, long, char *, long);
};
struct S_v4 : S_v4_base {
};
struct XCtrlScriptObj {
    void ReCreateScript(void);
    void UpdateScriptScale(long, long, signed char);
    void UpdateScriptPosition(long, long, signed char);
    long CreateScript(unsigned long, unsigned long);
    char pad_0[0x54];
    unsigned long m_54;
    char pad_58[0x10];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
};
void XCtrlScriptObj::ReCreateScript(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = 1;
    if ((m_68 & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v2 = m_6C;
    if (v2 == 0) {
        return;
    }
    v3 = m_70;
    if (v3 == 0) {
        return;
    }
    if (CreateScript(v2, v3) == 0) {
        return;
    }
    UpdateScriptScale(1, 1, 1);
    UpdateScriptPosition(1, 1, 1);
    v4 = (S_v4 *)m_54;
    if (v4 == 0) {
        return;
    }
    v4->vf_02C(73, 0, (char *)this, 0);
}

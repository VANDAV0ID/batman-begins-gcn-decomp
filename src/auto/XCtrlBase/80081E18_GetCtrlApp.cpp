// @match GetCtrlApp__9XCtrlBase
// 0x80081E18, 64 bytes: XCtrlBase::GetCtrlApp(void)
struct S_v1;
struct XCtrlBase;
struct S_v1_base {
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
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual long vf_038(void);
};
struct S_v1 : S_v1_base {
};
struct XCtrlBase {
    long GetCtrlApp(void);
    char pad_0[0x54];
    unsigned long m_54;
};
long XCtrlBase::GetCtrlApp(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_54;
    if (v1 == 0) {
        return 0;
    }
    return v1->vf_038();
}

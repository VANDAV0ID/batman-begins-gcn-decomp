// @match AfterSetupInit__8XGameWnd
// 0x801581CC, 72 bytes: XGameWnd::AfterSetupInit(void)
struct S_v1;
struct XGameWnd;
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
    virtual void vf_02C(long, long, long, long);
};
struct S_v1 : S_v1_base {
};
struct XGameWnd {
    void AfterSetupInit(void);
};
extern "C" unsigned long gpCtrlBatman;
void XGameWnd::AfterSetupInit(void) {
    S_v1 *v1;
    v1 = (S_v1 *)gpCtrlBatman;
    if (v1 == 0) {
        return;
    }
    v1->vf_02C(32, 0, 0, 0);
}

// @match CheckExitHack__23XTrigger_CO_HackingLock
// 0x8019B3D4, 56 bytes: XTrigger_CO_HackingLock::CheckExitHack(void)
struct S_v1;
struct XTrigger_CO_HackingLock;
struct S_v1_base {
    char pad_0[0x8];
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
};
struct S_v1 : S_v1_base {
};
struct XTrigger_CO_HackingLock {
    static void CheckExitHack(void);
    static long IsActive(void);
};
void XTrigger_CO_HackingLock::CheckExitHack(void) {
    S_v1 *v1;
    v1 = (S_v1 *)XTrigger_CO_HackingLock::IsActive();
    if (v1 == 0) {
        return;
    }
    v1->vf_034();
}

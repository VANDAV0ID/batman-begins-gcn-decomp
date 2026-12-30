// @match ExitHack__23XTrigger_CO_HackingLock
// 0x8019B40C, 152 bytes: XTrigger_CO_HackingLock::ExitHack(void)
struct S_gpCameraItem;
struct S_v1;
struct S_v2;
struct S_v3;
struct XItemHandler;
struct XPIPGameWnd;
struct XTrigger_CO_HackingLock;
struct S_gpCameraItem {
    char pad_0[0x14C];
    XItemHandler *m_14C;
};
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct S_v2_base {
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
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v3 : S_v3_base {
};
struct XItemHandler {
    void StopSound(unsigned long);
};
struct XPIPGameWnd {
    void CloseWindow(void);
};
struct XTrigger_CO_HackingLock {
    void ExitHack(void);
    char pad_0[0x13C];
    unsigned long m_13C;
};
extern "C" S_gpCameraItem *gpCameraItem;
extern "C" unsigned long gpPIPGameWnd;
void XTrigger_CO_HackingLock::ExitHack(void) {
    S_v1 *v1;
    S_v2 *v2;
    S_v3 *v3;
    XPIPGameWnd *v4;
    gpCameraItem->m_14C->StopSound(0x1AF00574);
    v1 = (S_v1 *)m_13C;
    v1->m_C |= 16;
    v2 = (S_v2 *)m_13C;
    v2->vf_030();
    v3 = (S_v3 *)m_13C;
    if (v3) {
        v3->vf_008(3);
    }
    v4 = (XPIPGameWnd *)gpPIPGameWnd;
    m_13C = 0;
    if (v4 == 0) {
        return;
    }
    v4->CloseWindow();
}

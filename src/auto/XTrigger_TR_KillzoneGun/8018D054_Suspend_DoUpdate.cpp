// @match Suspend_DoUpdate__23XTrigger_TR_KillzoneGun
// 0x8018D054, 40 bytes: XTrigger_TR_KillzoneGun::Suspend_DoUpdate(void)
struct S_v1;
struct XTrigger_TR_KillzoneGun;
struct S_v1 {
    char pad_0[0xC];
    short m_C;
};
struct XTrigger_TR_KillzoneGun {
    long Suspend_DoUpdate(void);
    char pad_0[0x104];
    unsigned long m_104;
};
long XTrigger_TR_KillzoneGun::Suspend_DoUpdate(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1) {
        v1->m_C |= 16;
        m_104 = 0;
    }
    return 3;
}

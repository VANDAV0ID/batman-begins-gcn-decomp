// @match HandleMessages__23XTrigger_TR_KillzoneGunUl
// 0x8018CFE8, 108 bytes: XTrigger_TR_KillzoneGun::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_KillzoneGun;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_KillzoneGun {
    long HandleMessages(unsigned long);
};
long XTrigger_TR_KillzoneGun::HandleMessages(unsigned long a1) {
    unsigned short v1;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = (unsigned short)a1;
    if (v1 != 33) {
        if (v1 <= 33) {
            if (v1 == 0) {
                goto L7;
            }
            goto L8;
        }
        if (v1 == 34) {
            goto L7;
        }
        goto L8;
    }
    return 1;
L7:;
    return 2;
L8:;
    return 3;
}

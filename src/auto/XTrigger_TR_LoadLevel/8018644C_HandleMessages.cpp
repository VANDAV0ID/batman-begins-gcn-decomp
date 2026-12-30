// @match HandleMessages__21XTrigger_TR_LoadLevelUl
// 0x8018644C, 92 bytes: XTrigger_TR_LoadLevel::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_LoadLevel;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_LoadLevel {
    long HandleMessages(unsigned long);
    long DoTeleport(void);
};
long XTrigger_TR_LoadLevel::HandleMessages(unsigned long a1) {
    unsigned long v1;
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    v1 = a1 & 65535;
    if (v1) {
        if (v1 == 16) {
            goto L4;
        }
        goto L5;
    }
    return 2;
L4:;
    return DoTeleport();
L5:;
    return 3;
}

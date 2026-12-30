// @match HandleMessages__23XTrigger_TR_TempAbilityUl
// 0x80186D78, 36 bytes: XTrigger_TR_TempAbility::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_TempAbility;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_TempAbility {
    long HandleMessages(unsigned long);
};
long XTrigger_TR_TempAbility::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 2;
}

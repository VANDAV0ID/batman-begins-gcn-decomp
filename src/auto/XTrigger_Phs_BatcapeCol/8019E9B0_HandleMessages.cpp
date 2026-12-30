// @match HandleMessages__23XTrigger_Phs_BatcapeColUl
// 0x8019E9B0, 36 bytes: XTrigger_Phs_BatcapeCol::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_Phs_BatcapeCol;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_Phs_BatcapeCol {
    long HandleMessages(unsigned long);
};
long XTrigger_Phs_BatcapeCol::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

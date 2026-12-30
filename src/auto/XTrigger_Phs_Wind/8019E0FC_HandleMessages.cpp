// @match HandleMessages__17XTrigger_Phs_WindUl
// 0x8019E0FC, 36 bytes: XTrigger_Phs_Wind::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_Phs_Wind;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_Phs_Wind {
    long HandleMessages(unsigned long);
};
long XTrigger_Phs_Wind::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

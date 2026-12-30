// @match HandleMessages__18XTrigger_Phs_ClothUl
// 0x8019D960, 36 bytes: XTrigger_Phs_Cloth::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_Phs_Cloth;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_Phs_Cloth {
    long HandleMessages(unsigned long);
};
long XTrigger_Phs_Cloth::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

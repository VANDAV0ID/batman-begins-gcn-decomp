// @match HandleMessages__20XTrigger_TR_HelpTextUl
// 0x801883A4, 36 bytes: XTrigger_TR_HelpText::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_HelpText;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_HelpText {
    long HandleMessages(unsigned long);
};
long XTrigger_TR_HelpText::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

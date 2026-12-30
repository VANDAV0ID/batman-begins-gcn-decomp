// @match HandleMessages__8XTriggerUl
// 0x8017FD28, 36 bytes: XTrigger::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger {
    long HandleMessages(unsigned long);
    void ProcessActivationMessage(unsigned long);
};
long XTrigger::HandleMessages(unsigned long a1) {
    ProcessActivationMessage(a1);
    return 2;
}

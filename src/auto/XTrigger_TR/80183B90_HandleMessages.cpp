// @match HandleMessages__11XTrigger_TRUl
// 0x80183B90, 64 bytes: XTrigger_TR::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR {
    long HandleMessages(unsigned long);
};
long XTrigger_TR::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    if ((unsigned short)a1 == 0) {
        return 2;
    }
    return 3;
}

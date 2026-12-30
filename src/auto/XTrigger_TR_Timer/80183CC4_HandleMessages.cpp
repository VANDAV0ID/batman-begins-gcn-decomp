// @match HandleMessages__17XTrigger_TR_TimerUl
// 0x80183CC4, 76 bytes: XTrigger_TR_Timer::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_Timer;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_Timer {
    long HandleMessages(unsigned long);
    void ResetTimer(void);
};
long XTrigger_TR_Timer::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    ResetTimer();
    if ((unsigned short)a1 == 0) {
        return 2;
    }
    return 3;
}

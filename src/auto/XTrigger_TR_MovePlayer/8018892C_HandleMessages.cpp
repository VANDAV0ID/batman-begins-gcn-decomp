// @match HandleMessages__22XTrigger_TR_MovePlayerUl
// 0x8018892C, 36 bytes: XTrigger_TR_MovePlayer::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_TR_MovePlayer;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_TR_MovePlayer {
    long HandleMessages(unsigned long);
};
long XTrigger_TR_MovePlayer::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

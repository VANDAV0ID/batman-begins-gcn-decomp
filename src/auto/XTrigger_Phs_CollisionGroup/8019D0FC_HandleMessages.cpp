// @match HandleMessages__27XTrigger_Phs_CollisionGroupUl
// 0x8019D0FC, 36 bytes: XTrigger_Phs_CollisionGroup::HandleMessages(unsigned long)
struct XTrigger;
struct XTrigger_Phs_CollisionGroup;
struct XTrigger {
    void ProcessActivationMessage(unsigned long);
};
struct XTrigger_Phs_CollisionGroup {
    long HandleMessages(unsigned long);
};
long XTrigger_Phs_CollisionGroup::HandleMessages(unsigned long a1) {
    ((XTrigger *)this)->ProcessActivationMessage(a1);
    return 3;
}

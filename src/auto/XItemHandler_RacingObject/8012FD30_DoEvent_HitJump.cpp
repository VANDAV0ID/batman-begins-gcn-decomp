// @match DoEvent_HitJump__25XItemHandler_RacingObject
// 0x8012FD30, 60 bytes: XItemHandler_RacingObject::DoEvent_HitJump(void)
struct XItemHandler_BaseScript;
struct XItemHandler_RacingObject;
struct XItemHandler_BaseScript {
    void ClearAllMessages(void);
};
struct XItemHandler_RacingObject {
    long DoEvent_HitJump(void);
    char pad_0[0x548];
    unsigned long m_548;
};
long XItemHandler_RacingObject::DoEvent_HitJump(void) {
    if (m_548 != 1) {
        return 1;
    }
    ((XItemHandler_BaseScript *)this)->ClearAllMessages();
    return 0;
}

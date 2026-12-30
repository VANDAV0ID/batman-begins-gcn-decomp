// @match StopMoving__24XItemHandler_PathTrigger
// 0x80175E34, 12 bytes: XItemHandler_PathTrigger::StopMoving(void)
struct XItemHandler_PathTrigger;
struct XItemHandler_PathTrigger {
    void StopMoving(void);
    char pad_0[0x5C8];
    unsigned long m_5C8;
};
void XItemHandler_PathTrigger::StopMoving(void) {
    m_5C8 = 3;
}

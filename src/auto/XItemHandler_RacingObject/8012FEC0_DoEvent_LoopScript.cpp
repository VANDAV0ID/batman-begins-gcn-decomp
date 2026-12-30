// @match DoEvent_LoopScript__25XItemHandler_RacingObject
// 0x8012FEC0, 52 bytes: XItemHandler_RacingObject::DoEvent_LoopScript(void)
struct XItemHandler_BaseScript;
struct XItemHandler_RacingObject;
struct XItemHandler_BaseScript {
    void DoEvent_LoopScript(void);
};
struct XItemHandler_RacingObject {
    void DoEvent_LoopScript(void);
    char pad_0[0x548];
    unsigned long m_548;
};
void XItemHandler_RacingObject::DoEvent_LoopScript(void) {
    long v1;
    v1 = 0;
    if (v1 != m_548) {
        m_548 = v1;
    }
    ((XItemHandler_BaseScript *)this)->DoEvent_LoopScript();
}

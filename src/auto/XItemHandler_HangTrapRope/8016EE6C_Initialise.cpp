// @match Initialise__25XItemHandler_HangTrapRope
// 0x8016EE6C, 52 bytes: XItemHandler_HangTrapRope::Initialise(void)
struct XItemHandler_BaseScript;
struct XItemHandler_HangTrapRope;
struct XItemHandler_BaseScript {
    void Initialise(void);
};
struct XItemHandler_HangTrapRope {
    long Initialise(void);
    char pad_0[0x548];
    unsigned long m_548;
    unsigned long m_54C;
};
long XItemHandler_HangTrapRope::Initialise(void) {
    m_548 = 0;
    m_54C = 0;
    ((XItemHandler_BaseScript *)this)->Initialise();
    return 1;
}

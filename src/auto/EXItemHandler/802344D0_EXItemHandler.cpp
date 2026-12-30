// @match __13EXItemHandler
// 0x802344D0, 28 bytes: EXItemHandler::EXItemHandler(void)
struct EXItemHandler;
struct EXItemHandler {
    EXItemHandler(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
EXItemHandler::EXItemHandler(void) {
    m_0 = 0;
}

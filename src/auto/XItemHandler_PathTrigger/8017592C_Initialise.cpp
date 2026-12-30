// @match Initialise__24XItemHandler_PathTrigger
// 0x8017592C, 72 bytes: XItemHandler_PathTrigger::Initialise(void)
struct XItemHandler_BaseScript;
struct XItemHandler_PathTrigger;
struct XItemHandler_BaseScript {
    void Initialise(void);
};
struct XItemHandler_PathTrigger {
    long Initialise(void);
    char pad_0[0x3D4];
    unsigned long m_3D4;
    char pad_3D8[0x1A8];
    unsigned char m_580;
    char pad_581[0x47];
    unsigned long m_5C8;
};
long XItemHandler_PathTrigger::Initialise(void) {
    ((XItemHandler_BaseScript *)this)->Initialise();
    m_3D4 = 0x40040005;
    m_5C8 = 0;
    m_580 = 0;
    return 1;
}

// @match __22XItemHandler_Character
// 0x800C7648, 88 bytes: XItemHandler_Character::XItemHandler_Character(void)
struct EXTexSwapInfo;
struct XItemHandler;
struct XItemHandler_Character;
struct EXTexSwapInfo {
    EXTexSwapInfo(void);
};
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Character : XItemHandler {
    XItemHandler_Character(void);
    virtual void vf_00C(void);
    char pad_8[0x3F0];
    float m_3F8;
    char pad_3FC[0x18];
    unsigned char m_414;
    char pad_415[0x13];
    EXTexSwapInfo m_428;
};
XItemHandler_Character::XItemHandler_Character(void) {
    m_414 = 1;
    m_3F8 = 0.0f;
}

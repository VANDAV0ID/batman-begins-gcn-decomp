// @match _._22XItemHandler_Character
// 0x800C76A0, 80 bytes: XItemHandler_Character::~XItemHandler_Character(void)
struct EXTexSwapInfo;
struct XItemHandler;
struct XItemHandler_Character;
struct EXTexSwapInfo {
    ~EXTexSwapInfo(void);
};
struct XItemHandler {
    ~XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Character : XItemHandler {
    ~XItemHandler_Character(void);
    virtual void vf_00C(void);
    char pad_8[0x420];
    EXTexSwapInfo m_428;
};
XItemHandler_Character::~XItemHandler_Character(void) {
}

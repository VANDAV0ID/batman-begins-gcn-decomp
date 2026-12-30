// @match __19XItemHandler_Pickup
// 0x801A2F94, 92 bytes: XItemHandler_Pickup::XItemHandler_Pickup(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Pickup;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Pickup : XItemHandler_BaseScript {
    XItemHandler_Pickup(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    float m_548;
    float m_54C;
    float m_550;
    unsigned char m_554;
    unsigned char m_555;
};
XItemHandler_Pickup::XItemHandler_Pickup(void) {
    m_554 = 0;
    m_548 = 0.0f;
    m_54C = 0.0f;
    m_555 = 0;
    m_550 = 0.0f;
}

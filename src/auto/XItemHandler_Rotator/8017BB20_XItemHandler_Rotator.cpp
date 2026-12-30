// @match __20XItemHandler_Rotator
// 0x8017BB20, 92 bytes: XItemHandler_Rotator::XItemHandler_Rotator(void)
struct XItemHandler_BaseScript;
struct XItemHandler_Rotator;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Rotator : XItemHandler_BaseScript {
    XItemHandler_Rotator(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    float m_548;
    unsigned char m_54C;
    unsigned char m_54D;
    unsigned char m_54E;
    unsigned char m_54F;
};
XItemHandler_Rotator::XItemHandler_Rotator(void) {
    m_54C = 0;
    m_54F = 0;
    m_54D = 0;
    m_548 = 0.0f;
    m_54E = 0;
}

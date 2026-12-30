// @match __25XItemHandler_RacingObject
// 0x8012F3FC, 100 bytes: XItemHandler_RacingObject::XItemHandler_RacingObject(void)
struct XItemHandler_BaseScript;
struct XItemHandler_RacingObject;
struct XItemHandler_BaseScript {
    XItemHandler_BaseScript(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_RacingObject : XItemHandler_BaseScript {
    XItemHandler_RacingObject(void);
    virtual void vf_00C(void);
    char pad_8[0x540];
    unsigned long m_548;
    char pad_54C[0x2C];
    float m_578;
    unsigned char m_57C;
    char pad_57D[0x3];
    unsigned long m_580;
};
XItemHandler_RacingObject::XItemHandler_RacingObject(void) {
    long v1;
    v1 = 0;
    m_578 = 1.0f;
    m_580 = v1;
    m_57C = v1;
    if (v1 != m_548) {
        m_548 = v1;
    }
}

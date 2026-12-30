// @match __24XItemPhysics_GrappleLine
// 0x800B63C4, 84 bytes: XItemPhysics_GrappleLine::XItemPhysics_GrappleLine(void)
struct XItemPhysics_GrappleLine;
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    XItemPhysics_RopeBase(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct XItemPhysics_GrappleLine : XItemPhysics_RopeBase {
    XItemPhysics_GrappleLine(void);
    virtual void vf_00C(void);
    char pad_10[0x2A8];
    unsigned long m_2B8;
    unsigned long m_2BC;
    char pad_2C0[0x10];
    float m_2D0;
};
XItemPhysics_GrappleLine::XItemPhysics_GrappleLine(void) {
    m_2BC = 0;
    m_2B8 = 0;
    m_2D0 = 0.0f;
}

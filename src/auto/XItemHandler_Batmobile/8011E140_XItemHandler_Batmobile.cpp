// @match __22XItemHandler_Batmobile
// 0x8011E140, 176 bytes: XItemHandler_Batmobile::XItemHandler_Batmobile(void)
struct S_v2;
struct XItemHandler_Batmobile;
struct XItemHandler_PhysicsCar;
struct S_e0 { S_e0(void) { m_0 = 28; m_4 = 0; m_8 = 0; m_C = 0; m_D = 0; m_10 = 0; m_E = 0; } unsigned long m_0; unsigned long m_4; unsigned long m_8; unsigned char m_C; unsigned char m_D; unsigned char m_E; char pF[1]; unsigned long m_10; };
struct S_e1 { S_e1(void) {} char c[1]; };
struct S_v2 {
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned char m_C;
    unsigned char m_D;
    unsigned char m_E;
    char pad_F[0x1];
    unsigned long m_10;
};
struct XItemHandler_PhysicsCar {
    XItemHandler_PhysicsCar(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Batmobile : XItemHandler_PhysicsCar {
    XItemHandler_Batmobile(void);
    virtual void vf_00C(void);
    char pad_8[0x548];
    S_e0 m_550[28];
    char pad_780[0x15];
    S_e1 m_795[3];
    unsigned long m_798;
    unsigned long m_79C;
    unsigned long m_7A0;
    unsigned long m_7A4;
    unsigned long m_7A8;
    unsigned long m_7AC;
    unsigned long m_7B0;
    unsigned long m_7B4;
    unsigned long m_7B8;
    unsigned long m_7BC;
    char pad_7C0[0x1];
    unsigned char m_7C1;
};
XItemHandler_Batmobile::XItemHandler_Batmobile(void) {
    m_7C1 = 0;
    m_7BC = 0;
    m_7B8 = 0;
    m_7B4 = 0;
    m_7B0 = 0;
    m_7AC = 0;
    m_7A8 = 0;
    m_7A4 = 0;
    m_7A0 = 0;
    m_79C = 0;
    m_798 = 0;
}

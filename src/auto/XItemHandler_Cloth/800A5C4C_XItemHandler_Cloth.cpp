// @match __18XItemHandler_Cloth
// 0x800A5C4C, 84 bytes: XItemHandler_Cloth::XItemHandler_Cloth(void)
struct XFlags;
struct XItemHandler;
struct XItemHandler_Cloth;
struct XFlags {
    void SetDirect(unsigned long);
};
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Cloth : XItemHandler {
    XItemHandler_Cloth(void);
    virtual void vf_00C(void);
    char pad_8[0x3C8];
    unsigned long m_3D0;
};
XItemHandler_Cloth::XItemHandler_Cloth(void) {
    ((XFlags *)((char *)this + 1004))->SetDirect(0);
    m_3D0 &= -8;
}

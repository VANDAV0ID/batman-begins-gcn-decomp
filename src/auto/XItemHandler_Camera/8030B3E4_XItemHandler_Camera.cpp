// @match __19XItemHandler_Camera
// 0x8030B3E4, 88 bytes: XItemHandler_Camera::XItemHandler_Camera(void)
struct S_v1;
struct XFlags;
struct XItemHandler;
struct XItemHandler_Camera;
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
};
struct XFlags {
    void SetDirect(unsigned long);
};
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Camera : XItemHandler {
    XItemHandler_Camera(void);
    virtual void vf_00C(void);
    char pad_8[0x5AC];
    unsigned long m_5B4;
};
XItemHandler_Camera::XItemHandler_Camera(void) {
    S_v1 *v1;
    m_5B4 = 0;
    v1 = (S_v1 *)((char *)this + 1652);
    v1->m_8 = 0;
    ((XFlags *)((char *)this + 1712))->SetDirect(0);
}

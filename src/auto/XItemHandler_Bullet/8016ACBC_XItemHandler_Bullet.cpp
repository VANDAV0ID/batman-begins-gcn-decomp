// @match __19XItemHandler_Bullet
// 0x8016ACBC, 96 bytes: XItemHandler_Bullet::XItemHandler_Bullet(void)
struct S_v1;
struct XItemHandler;
struct XItemHandler_Bullet;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler {
    XItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_Bullet : XItemHandler {
    XItemHandler_Bullet(void);
    virtual void vf_00C(void);
    char pad_8[0x3E4];
    unsigned char m_3EC;
    char pad_3ED[0x3];
    float m_3F0;
};
XItemHandler_Bullet::XItemHandler_Bullet(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 1008);
    m_3EC = 0;
    m_3F0 = 0.0f;
    v1->m_4 = 0.0f;
    v1->m_8 = 0.0f;
    v1->m_C = 0.0f;
}

// @match __21XGameController_Enemy
// 0x8002F088, 124 bytes: XGameController_Enemy::XGameController_Enemy(void)
struct XGameController_Enemy;
struct XMapRoute;
struct XMapRoute {
    XMapRoute(void);
    long m_0[1];
};
struct XGameController_Enemy_base {
    unsigned long m_0;
    virtual void vf_008(void);
};
struct XGameController_Enemy : XGameController_Enemy_base {
    XGameController_Enemy(void);
    long CalculateSubUpdateFrame(void);
    char pad_8[0xC];
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
    char pad_24[0x14];
    XMapRoute m_38;
    char pad_3C[0xD0];
    unsigned long m_10C;
    unsigned long m_110;
    unsigned long m_114;
    unsigned long m_118;
    unsigned long m_11C;
    virtual void vf_00C(void);
};
XGameController_Enemy::XGameController_Enemy(void) {
    m_10C = 0;
    m_114 = 0;
    m_118 = 0;
    m_110 = 0;
    m_14 = 0.0f;
    m_18 = 0.0f;
    m_1C = 0.0f;
    m_0 = 0;
    m_20 = 0.0f;
    m_11C = CalculateSubUpdateFrame();
}

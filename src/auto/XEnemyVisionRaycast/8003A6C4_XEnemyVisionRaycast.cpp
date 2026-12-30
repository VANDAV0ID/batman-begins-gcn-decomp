// @match __19XEnemyVisionRaycastP21XGameController_Enemy
// 0x8003A6C4, 96 bytes: XEnemyVisionRaycast::XEnemyVisionRaycast(XGameController_Enemy *)
struct S_v1;
struct XEnemyVision;
struct XEnemyVisionRaycast;
struct XGameController_Enemy;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnemyVision {
    XEnemyVision(XGameController_Enemy *);
    char pad_0[0x2B4];
    virtual void vf_008(void);
};
struct XEnemyVisionRaycast : XEnemyVision {
    XEnemyVisionRaycast(XGameController_Enemy *);
    virtual void vf_00C(void);
    unsigned char m_2B8;
    char pad_2B9[0x7];
    float m_2C0;
};
XEnemyVisionRaycast::XEnemyVisionRaycast(XGameController_Enemy *a1) : XEnemyVision(a1) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 704);
    m_2B8 = 0;
    m_2C0 = 0.0f;
    v1->m_4 = 0.0f;
    v1->m_8 = 0.0f;
    v1->m_C = 0.0f;
}

// @match GetGamePad__21XGameController_Enemy
// 0x8002F6C0, 168 bytes: XGameController_Enemy::GetGamePad(void)
struct S_XGameController_Enemy_0;
struct S_v2;
struct S_v3;
struct XGameController_Enemy;
struct S_XGameController_Enemy_0 {
    char pad_0[0xE4];
    float m_E4;
};
struct S_v2_base {
    char pad_0[0x124];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(char *, char *, char *, char *);
};
struct S_v2 : S_v2_base {
};
struct S_v3_base {
    char pad_0[0x5A0];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
};
struct S_v3 : S_v3_base {
};
struct XGameController_Enemy {
    void GetGamePad(void);
    static void DebugPrint(XGameController_Enemy *);
    S_XGameController_Enemy_0 *m_0;
    char pad_4[0xC];
    float m_10;
    char pad_14[0xF8];
    unsigned long m_10C;
    char pad_110[0x4];
    unsigned long m_114;
};
void XGameController_Enemy::GetGamePad(void) {
    long v1;
    S_v2 *v2;
    S_v3 *v3;
    long v4;
    v1 = 1;
    v2 = (S_v2 *)m_114;
    if (v2 == 0) {
        v1 = 0;
    }
    if (v1) {
        v2->vf_010((char *)this + 20, (char *)this + 24, (char *)this + 28, (char *)this + 32);
    } else {
        m_10 = m_0->m_E4;
    }
    v3 = (S_v3 *)m_10C;
    v4 = 1;
    if (v3 == 0) {
        v4 = 0;
    }
    if (v4) {
        v3->vf_010();
    }
    XGameController_Enemy::DebugPrint(this);
}

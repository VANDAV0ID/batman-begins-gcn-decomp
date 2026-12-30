// @match GetAnimTime__18XItemHandler_Enemy
// 0x800256C8, 144 bytes: XItemHandler_Enemy::GetAnimTime(void)
struct EXBaseApp;
struct EXItemCtrl_Anim;
struct S_XItemHandler_Enemy_0;
struct S_XItemHandler_Enemy_0_144;
struct XItemHandler_Enemy;
struct EXBaseApp {
    static unsigned long m_NominalGameFrameRate;
};
struct EXItemCtrl_Anim {
    long CalcFrameInfo(float &, float &) const;
    float CalcFrameRate(void) const;
};
struct S_XItemHandler_Enemy_0 {
    char pad_0[0x144];
    S_XItemHandler_Enemy_0_144 *m_144;
};
struct S_XItemHandler_Enemy_0_144 {
    char pad_0[0x130];
    unsigned long m_130;
};
struct XItemHandler_Enemy {
    float GetAnimTime(void);
    S_XItemHandler_Enemy_0 *m_0;
};
float XItemHandler_Enemy::GetAnimTime(void) {
    float l8;
    float l12;
    EXItemCtrl_Anim *v1;
    float v2;
    v1 = (EXItemCtrl_Anim *)m_0->m_144->m_130;
    if (v1 == 0) {
        return 0.0f;
    }
    v1->CalcFrameInfo(l8, l12);
    v2 = v1->CalcFrameRate();
    l12 = v2;
    return l8 / v2 / (float)(double)(unsigned long)EXBaseApp::m_NominalGameFrameRate;
    return 0.0f;
}

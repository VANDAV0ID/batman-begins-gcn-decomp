// @match ExitCutScene__18XItemHandler_EnemyUl
// 0x8002C5FC, 132 bytes: XItemHandler_Enemy::ExitCutScene(unsigned long)
struct S_XItemHandler_Enemy_0;
struct S_v1;
struct XEnemyAnimInfo;
struct XItemHandler_Enemy;
struct S_XItemHandler_Enemy_0 {
    char pad_0[0x144];
    unsigned long m_144;
};
struct S_v1 {
    char pad_0[0x100];
    float m_100;
};
struct XEnemyAnimInfo {
    static long Convert(unsigned long, unsigned long, unsigned long);
};
struct XItemHandler_Enemy_base {
    S_XItemHandler_Enemy_0 *m_0;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void vf_04C(void);
    virtual void vf_050(void);
    virtual void vf_054(void);
    virtual void vf_058(void);
    virtual void vf_05C(void);
    virtual void vf_060(void);
    virtual void vf_064(void);
    virtual void vf_068(void);
    virtual void vf_06C(void);
    virtual void vf_070(void);
    virtual void vf_074(void);
    virtual void vf_078(void);
    virtual void vf_07C(void);
    virtual void vf_080(void);
    virtual void vf_084(void);
    virtual void vf_088(void);
    virtual void vf_08C(void);
    virtual void vf_090(void);
    virtual void vf_094(void);
    virtual void vf_098(void);
    virtual void vf_09C(void);
    virtual void vf_0A0(void);
    virtual void vf_0A4(void);
    virtual void vf_0A8(void);
    virtual void vf_0AC(void);
    virtual void vf_0B0(void);
    virtual void SetAnim(unsigned short, float, float, unsigned long);
};
struct XItemHandler_Enemy : XItemHandler_Enemy_base {
    void ExitCutScene(unsigned long);
};
void XItemHandler_Enemy::ExitCutScene(unsigned long a1) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)m_0->m_144;
    if (v1) {
        v1->m_100 = (float)__builtin_fabs(v1->m_100);
    }
    if (a1 == -1) {
        return;
    }
    v2 = XEnemyAnimInfo::Convert(a1, 1, 0);
    SetAnim((unsigned short)v2, 0.0f, 0.0f, 0);
}

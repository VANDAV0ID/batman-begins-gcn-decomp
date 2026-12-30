// @match PreUpdate__11XEnemyAIGun
// 0x800490F8, 328 bytes: XEnemyAIGun::PreUpdate(void)
struct EXVector;
struct S_at1;
struct S_l8;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct XBaseGameController;
struct XEnemyAIGeneric;
struct XEnemyAIGun;
struct XEnemyHelper;
struct XGameController_Enemy;
struct XItemHandler_Enemy;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_at1 {
    char pad_0[0x1C];
    unsigned long m_1C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4E0];
    unsigned char m_4E0;
};
struct S_v3 {
    unsigned long m_0;
    char pad_4[0x118];
    float m_11C;
    float m_120;
};
struct S_v4_base {
    unsigned long m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0x110];
    float m_11C;
    float m_120;
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(long, char *, char *);
};
struct S_v4 : S_v4_base {
};
struct S_v5 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnemyAIGeneric {
    void PreUpdate(void);
};
struct XEnemyAIGun {
    void PreUpdate(void);
    void StopGunFireSound(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
    char pad_18[0x644];
    unsigned long m_65C;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
    static long GetMobility(XGameController_Enemy *);
    static long GetAlternateMobility(XGameController_Enemy *);
};
struct XItemHandler_Enemy {
    long GetTargetItem(void);
};
void XEnemyAIGun::PreUpdate(void) {
    S_l8 l8;
    S_v1 *v1;
    unsigned char v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    ((XEnemyAIGeneric *)this)->PreUpdate();
    v1 = (S_v1 *)XEnemyHelper::GetHandler(m_14);
    if (v1 == 0) {
        return;
    }
    v2 = v1->m_4E0;
    if ((v2 == 23 || v2 == 19) || v2 == 20) {
        v3 = (S_v3 *)XEnemyHelper::GetMobility((XGameController_Enemy *)m_14);
        v4 = (S_v4 *)XEnemyHelper::GetAlternateMobility((XGameController_Enemy *)m_14);
        if (v3 != 0 && v4 != 0) {
            v5 = (S_v5 *)((XItemHandler_Enemy *)v1)->GetTargetItem();
            *(EXVector *)&l8 = *(EXVector *)((char *)v5 + 208);
            v4->m_0 = v3->m_0;
            v4->m_11C = v3->m_11C;
            v4->m_120 = v3->m_120;
            v4->vf_014(5, (char *)&l8, (char *)v5);
            *(EXVector *)((char *)v4 + 8) = *(EXVector *)((char *)v5 + 208);
            ((void (*)(char *, long))(*(S_at1 * *)((char *)v4 + 292))->m_1C)((char *)v4, 0);
        }
    }
    if (m_65C == 0) {
        return;
    }
    if (v1->m_4E0 == 20) {
        return;
    }
    StopGunFireSound();
}

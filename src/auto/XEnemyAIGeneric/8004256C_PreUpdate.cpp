// @match PreUpdate__15XEnemyAIGeneric
// 0x8004256C, 284 bytes: XEnemyAIGeneric::PreUpdate(void)
struct EXVector;
struct S_at1;
struct S_l8;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct XBaseGameController;
struct XEnemyAI;
struct XEnemyAIGeneric;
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
struct S_v2 {
    unsigned long m_0;
    char pad_4[0x118];
    float m_11C;
    float m_120;
};
struct S_v3_base {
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
struct S_v3 : S_v3_base {
};
struct S_v4 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnemyAI {
    void PreUpdate(void);
};
struct XEnemyAIGeneric {
    void PreUpdate(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
    static long GetMobility(XGameController_Enemy *);
    static long GetAlternateMobility(XGameController_Enemy *);
};
struct XItemHandler_Enemy {
    long GetTargetItem(void);
    char pad_0[0x4E0];
    unsigned char m_4E0;
};
void XEnemyAIGeneric::PreUpdate(void) {
    S_l8 l8;
    XItemHandler_Enemy *v1;
    S_v2 *v2;
    S_v3 *v3;
    S_v4 *v4;
    ((XEnemyAI *)this)->PreUpdate();
    v1 = (XItemHandler_Enemy *)XEnemyHelper::GetHandler(m_14);
    if (v1 == 0) {
        return;
    }
    if (v1->m_4E0 != 23) {
        return;
    }
    v2 = (S_v2 *)XEnemyHelper::GetMobility((XGameController_Enemy *)m_14);
    v3 = (S_v3 *)XEnemyHelper::GetAlternateMobility((XGameController_Enemy *)m_14);
    if (v2 == 0) {
        return;
    }
    if (v3 == 0) {
        return;
    }
    v4 = (S_v4 *)v1->GetTargetItem();
    if (v4 == 0) {
        return;
    }
    *(EXVector *)&l8 = *(EXVector *)((char *)v4 + 208);
    v3->m_0 = v2->m_0;
    v3->m_11C = v2->m_11C;
    v3->m_120 = v2->m_120;
    v3->vf_014(5, (char *)&l8, (char *)v4);
    *(EXVector *)((char *)v3 + 8) = *(EXVector *)((char *)v4 + 208);
    ((void (*)(char *, long))(*(S_at1 * *)((char *)v3 + 292))->m_1C)((char *)v3, 0);
}

// @match __15XEnemyAIGenericP21XGameController_Enemy
// 0x8003EE50, 180 bytes: XEnemyAIGeneric::XEnemyAIGeneric(XGameController_Enemy *)
struct EXVector;
struct S_XGameController_Enemy_108;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XEnemyAI;
struct XEnemyAIGeneric;
struct XGameController_Enemy;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XGameController_Enemy_108 {
    char pad_0[0x1C8];
    unsigned long m_1C8;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XGameController_Enemy {
    unsigned long m_0;
    char pad_4[0x104];
    S_XGameController_Enemy_108 *m_108;
};
struct XEnemyAI {
    XEnemyAI(XGameController_Enemy *);
    char pad_0[0x588];
    float m_588;
    char pad_58C[0x14];
    virtual void vf_008(void);
};
struct XEnemyAIGeneric : XEnemyAI {
    XEnemyAIGeneric(XGameController_Enemy *);
    virtual void vf_00C(void);
    char pad_5A4[0x4];
    float m_5A8;
    char pad_5AC[0x4];
    float m_5B0;
    char pad_5B4[0xC];
    float m_5C0;
    float m_5C4;
    float m_5C8;
    unsigned long m_5CC;
    float m_5D0;
    char pad_5D4[0x4];
    float m_5D8;
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
XEnemyAIGeneric::XEnemyAIGeneric(XGameController_Enemy *a1) : XEnemyAI(a1) {
    S_v3 *v3;
    m_5C0 = 0.0f;
    m_5C4 = 0.0f;
    m_5A8 = 0.0f;
    v3 = (S_v3 *)a1->m_0;
    *(EXVector *)((char *)this + 1456) = *(EXVector *)((char *)v3 + 208);
    m_5CC = 0;
    m_588 = 0.0f;
    m_5C8 = 0.0f;
    m_5D0 = 0.0f;
    ZeroV(*(EXVector *)((char *)this + 1496));
    a1->m_108->m_1C8 = 8703;
}

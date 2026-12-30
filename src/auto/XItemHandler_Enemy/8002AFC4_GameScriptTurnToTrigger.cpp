// @match GameScriptTurnToTrigger__18XItemHandler_EnemyP8XTrigger
// 0x8002AFC4, 244 bytes: XItemHandler_Enemy::GameScriptTurnToTrigger(XTrigger *)
struct EXVector;
struct S_XItemHandler_Enemy_3E0;
struct S_gpCameraItem;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Enemy;
struct XTrigger;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_XItemHandler_Enemy_3E0 {
    unsigned long m_0;
    char pad_4[0xC];
    float m_10;
    float m_14;
};
struct S_gpCameraItem {
    char pad_0[0xE4];
    float m_E4;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_Enemy {
    void GameScriptTurnToTrigger(XTrigger *);
    char pad_0[0x3E0];
    S_XItemHandler_Enemy_3E0 *m_3E0;
    char pad_3E4[0x5C];
    unsigned long m_440;
};
struct XTrigger {
    char pad_0[0x104];
    unsigned long m_104;
};
extern "C" float atan2f(float, float);
extern "C" S_gpCameraItem *gpCameraItem;
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
void XItemHandler_Enemy::GameScriptTurnToTrigger(XTrigger *a1) {
    S_v1 *v1;
    S_v2 *v2;
    float v5;
    float v6;
    float v7;
    S_XItemHandler_Enemy_3E0 *v8;
    if (a1 == 0) {
        return;
    }
    v1 = (S_v1 *)a1->m_104;
    v2 = (S_v2 *)m_3E0->m_0;
    EXVector l8 = VSub(*(EXVector *)((char *)v1 + 208), *(EXVector *)((char *)v2 + 208));
    v5 = l8.m_0;
    v6 = l8.m_8;
    v7 = atan2f(v5, v6);
    v8 = m_3E0;
    v8->m_10 = v7;
    v8->m_14 = v7 - gpCameraItem->m_E4;
    m_440 |= 4;
}

// @match GetAttackAnimation__18XEnemyAI_Berserker
// 0x8004A548, 300 bytes: XEnemyAI_Berserker::GetAttackAnimation(void)
struct EXVector;
struct S_XEnemyAI_Berserker_14;
struct S_v1;
struct S_v3;
struct S_v4;
struct S_v5;
struct XEnemyAI_Berserker;
struct XItemHandler_Enemy;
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
struct S_XEnemyAI_Berserker_14 {
    unsigned long m_0;
    char pad_4[0x104];
    XItemHandler_Enemy *m_108;
};
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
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
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnemyAI_Berserker {
    long GetAttackAnimation(void);
    char pad_0[0x14];
    S_XEnemyAI_Berserker_14 *m_14;
    char pad_18[0x57D];
    unsigned char m_595;
};
struct XItemHandler_Enemy {
    long GetTargetItem(void);
    char pad_0[0x410];
    unsigned long m_410;
};
float GCSqrtf(float);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
long XEnemyAI_Berserker::GetAttackAnimation(void) {
    S_v1 *v1;
    S_XEnemyAI_Berserker_14 *v2;
    S_v3 *v3;
    float v7;
    v1 = (S_v1 *)m_14->m_108->GetTargetItem();
    v2 = m_14;
    v3 = (S_v3 *)v2->m_0;
    m_595 = 0;
    v2->m_108->m_410 = 0;
    if (v1) {
        v7 = GCSqrtf(Len2(VSub(*(EXVector *)((char *)v3 + 208), *(EXVector *)((char *)v1 + 208))));
        if (!(v7 < 1.5f)) {
            if (!(v7 < 2.75f)) {
                return 158;
            }
            return 139;
        }
    }
    return 118;
}

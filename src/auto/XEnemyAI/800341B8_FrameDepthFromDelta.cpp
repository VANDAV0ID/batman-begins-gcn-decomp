// @match FrameDepthFromDelta__8XEnemyAIR8EXVectorUlSc
// 0x800341B8, 404 bytes: XEnemyAI::FrameDepthFromDelta(EXVector &, unsigned long, signed char)
struct EXVector;
struct S_XEnemyAI_14;
struct S_XEnemyAI_14_0;
struct S_v3;
struct XEnemyAI;
struct EXVector {
    float m_0;
    char pad_4[0x4];
    float m_8;
    char pad_C[0x4];
};
struct S_XEnemyAI_14 {
    S_XEnemyAI_14_0 *m_0;
};
struct S_XEnemyAI_14_0 {
    char pad_0[0xE4];
    float m_E4;
};
struct XEnemyAI {
    float FrameDepthFromDelta(EXVector &, unsigned long, signed char);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
};
extern "C" float atan2f(float, float);
float AngleDiff(float, float);
extern "C" float fmodf(float, float);
float XEnemyAI::FrameDepthFromDelta(EXVector &a1, unsigned long a2, signed char a3) {
    float v1;
    float v2;
    S_v3 *v3;
    float v4;
    float v5;
    v1 = m_14->m_0->m_E4;
    v2 = AngleDiff(v1, atan2f(a1.m_0, a1.m_8));
    switch (a2) {
    case 3:
        v3 = (S_v3 *)0x80320000;
        v4 = v2 * 4.0f / 6.2831855f;
        if (v4 < 1.0f) {
            v4 = 1.0f;
        }
        if (!(v4 > 3.0f)) {
            break;
        }
        v4 = 3.0f;
        break;
    case 4:
        v3 = (S_v3 *)0x80320000;
        v4 = v2 * 4.0f / 6.2831855f;
        if (!(v4 < 1.0f)) {
            break;
        }
        v4 = v4 + 4.0f;
        break;
    case 5:
        v3 = (S_v3 *)0x80320000;
        v4 = v2 * 4.0f / 6.2831855f + 1.0f;
        if (v4 < 1.0f) {
            v4 = v4 + 4.0f;
        }
        if (!(v4 > 5.0f)) {
            break;
        }
        v4 = v4 - 4.0f;
        break;
    default:
        v3 = (S_v3 *)0x80320000;
        v4 = 1.0f;
    }
    if (a3) {
        v5 = fmodf(v4, 1.0f);
        if (v5 < 0.5f) {
            v4 = v4 - v5;
        } else {
            v4 = v4 + (*(float *)((char *)v3 + -15440) - v5);
        }
    }
    return v4;
}

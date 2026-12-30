// @match GetStrafeAnimation__11XEnemyAIBatScPf
// 0x80045B70, 180 bytes: XEnemyAIBat::GetStrafeAnimation(signed char, float *)
struct S_XEnemyAIBat_14;
struct S_XEnemyAIBat_4D0;
struct XEnemyAI;
struct XEnemyAIBat;
struct XItemHandler_Enemy;
struct S_XEnemyAIBat_14 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_XEnemyAIBat_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetStrafeAnimation(signed char, float *);
};
struct XEnemyAIBat {
    long GetStrafeAnimation(signed char, float *);
    char pad_0[0x14];
    S_XEnemyAIBat_14 *m_14;
    char pad_18[0x4B8];
    S_XEnemyAIBat_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
struct XItemHandler_Enemy {
    float GetAnimDepth(signed char, unsigned long);
    char pad_0[0x4E0];
    unsigned char m_4E0;
};
long XEnemyAIBat::GetStrafeAnimation(signed char a1, float *a2) {
    long v1;
    XItemHandler_Enemy *v2;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetStrafeAnimation(a1, a2);
L5:;
    if (a2) {
        v2 = (XItemHandler_Enemy *)m_14->m_108;
        if (v2->m_4E0 == 23) {
            *(float *)(char *)a2 = v2->GetAnimDepth(0, 0);
        } else {
            *(float *)(char *)a2 = 2.0f;
        }
    }
    if (a1) {
        return 203;
    }
    return 198;
}

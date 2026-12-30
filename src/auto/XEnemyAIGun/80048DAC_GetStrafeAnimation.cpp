// @match GetStrafeAnimation__11XEnemyAIGunScPf
// 0x80048DAC, 244 bytes: XEnemyAIGun::GetStrafeAnimation(signed char, float *)
struct S_XEnemyAIGun_14;
struct S_XEnemyAIGun_4D0;
struct XEnemyAI;
struct XEnemyAIGun;
struct XItemHandler_Enemy;
struct S_XEnemyAIGun_14 {
    char pad_0[0x108];
    unsigned long m_108;
};
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetStrafeAnimation(signed char, float *);
};
struct XEnemyAIGun {
    long GetStrafeAnimation(signed char, float *);
    unsigned short m_0;
    char pad_2[0x12];
    S_XEnemyAIGun_14 *m_14;
    char pad_18[0x3A];
    unsigned char m_52;
    char pad_53[0x47D];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
    char pad_5E9[0x51];
    unsigned char m_63A;
    char pad_63B[0xD];
    unsigned long m_648;
};
struct XItemHandler_Enemy {
    float GetAnimDepth(signed char, unsigned long);
    char pad_0[0x4E0];
    unsigned char m_4E0;
};
long XEnemyAIGun::GetStrafeAnimation(signed char a1, float *a2) {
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
    if (((m_648 != 0 && m_63A != 0) && m_52 != 0) && m_0 == 2) {
        return 204;
    }
    if (a1) {
        return 202;
    }
    return 197;
}

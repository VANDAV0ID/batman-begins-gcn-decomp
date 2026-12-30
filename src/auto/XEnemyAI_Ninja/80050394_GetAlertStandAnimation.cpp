// @match GetAlertStandAnimation__14XEnemyAI_Ninja
// 0x80050394, 120 bytes: XEnemyAI_Ninja::GetAlertStandAnimation(void)
struct EXRandClass;
struct S_XEnemyAI_Ninja_4D0;
struct XEnemyAI_Ninja;
struct EXRandClass {
    long Rand32(void);
};
struct S_XEnemyAI_Ninja_4D0 {
    unsigned long m_0;
};
struct XEnemyAI_Ninja {
    unsigned short GetAlertStandAnimation(void);
    char pad_0[0x4D0];
    S_XEnemyAI_Ninja_4D0 *m_4D0;
    char pad_4D4[0x114];
    unsigned char m_5E8;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
unsigned short XEnemyAI_Ninja::GetAlertStandAnimation(void) {
    long v1;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return (unsigned short)(RandN((EXRandClass *)(char *)&g_EXRandClass, 5) + 233);
L5:;
    return 243;
}

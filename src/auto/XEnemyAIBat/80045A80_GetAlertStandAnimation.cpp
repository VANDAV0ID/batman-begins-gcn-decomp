// @match GetAlertStandAnimation__11XEnemyAIBat
// 0x80045A80, 140 bytes: XEnemyAIBat::GetAlertStandAnimation(void)
struct EXRandClass;
struct S_XEnemyAIBat_4D0;
struct XEnemyAI;
struct XEnemyAIBat;
struct EXRandClass {
    long Rand32(void);
};
struct S_XEnemyAIBat_4D0 {
    unsigned long m_0;
};
struct XEnemyAI {
    long GetAlertStandAnimation(void);
};
struct XEnemyAIBat {
    long GetAlertStandAnimation(void);
    char pad_0[0x4D0];
    S_XEnemyAIBat_4D0 *m_4D0;
    char pad_4D4[0x30];
    unsigned long m_504;
    char pad_508[0xE0];
    unsigned char m_5E8;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
long XEnemyAIBat::GetAlertStandAnimation(void) {
    long v1;
    if (m_5E8 == 0) {
        return ((XEnemyAI *)this)->GetAlertStandAnimation();
    }
    v1 = 1;
    if ((m_4D0->m_0 & 0x80000000) == 0) {
        v1 = 0;
    }
    if (v1) {
        return ((XEnemyAI *)this)->GetAlertStandAnimation();
    }
    if (m_504 == 1) {
        return 250;
    }
    return (unsigned short)(RandN((EXRandClass *)(char *)&g_EXRandClass, 3) + 240);
    return 250;
}

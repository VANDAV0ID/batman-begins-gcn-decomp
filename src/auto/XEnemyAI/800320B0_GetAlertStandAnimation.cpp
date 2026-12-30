// @match GetAlertStandAnimation__8XEnemyAI
// 0x800320B0, 112 bytes: XEnemyAI::GetAlertStandAnimation(void)
struct EXRandClass;
struct XEnemyAI;
struct EXRandClass {
    long Rand32(void);
};
struct XEnemyAI {
    unsigned short GetAlertStandAnimation(void);
    char pad_0[0x504];
    unsigned long m_504;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
unsigned short XEnemyAI::GetAlertStandAnimation(void) {
    unsigned long v2;
    if (m_504 != 1) {
        v2 = RandN((EXRandClass *)(char *)&g_EXRandClass, 7) + 233;
    } else {
        v2 = RandN((EXRandClass *)(char *)&g_EXRandClass, 6) + 244;
    }
    return (unsigned short)v2;
}

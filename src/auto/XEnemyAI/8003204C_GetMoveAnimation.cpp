// @match GetMoveAnimation__8XEnemyAI
// 0x8003204C, 92 bytes: XEnemyAI::GetMoveAnimation(void)
struct EXRandClass;
struct XEnemyAI;
struct EXRandClass {
    long Rand32(void);
};
struct XEnemyAI {
    unsigned long GetMoveAnimation(void);
    char pad_0[0x504];
    unsigned long m_504;
};
extern "C" char g_EXRandClass;
unsigned long XEnemyAI::GetMoveAnimation(void) {
    unsigned long v1;
    v1 = m_504;
    if (v1 == 2) {
        return 183;
    }
    if (v1 == 1) {
        return (((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1) + 219;
    }
    return (((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1) + 213;
}

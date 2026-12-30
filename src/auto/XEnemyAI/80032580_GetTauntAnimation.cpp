// @match GetTauntAnimation__8XEnemyAI
// 0x80032580, 68 bytes: XEnemyAI::GetTauntAnimation(void)
struct EXRandClass;
struct XEnemyAI;
struct EXRandClass {
    long Rand32(void);
};
struct XEnemyAI {
    unsigned short GetTauntAnimation(void);
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
unsigned short XEnemyAI::GetTauntAnimation(void) {
    return (unsigned short)(RandN((EXRandClass *)(char *)&g_EXRandClass, 3) + 283);
}

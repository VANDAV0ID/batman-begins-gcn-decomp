// @match GetStunnedGroundAnimation__8XEnemyAI
// 0x80032418, 164 bytes: XEnemyAI::GetStunnedGroundAnimation(void)
struct EXRandClass;
struct S_XEnemyAI_14;
struct S_XEnemyAI_4CC;
struct XEnemyAI;
struct EXRandClass {
    long Rand32(void);
};
struct S_XEnemyAI_14 {
    char pad_0[0x11C];
    unsigned long m_11C;
};
struct S_XEnemyAI_4CC {
    char pad_0[0x8];
    unsigned char m_8;
};
struct XEnemyAI {
    long GetStunnedGroundAnimation(void);
    char pad_0[0x14];
    S_XEnemyAI_14 *m_14;
    char pad_18[0x4B4];
    S_XEnemyAI_4CC *m_4CC;
    char pad_4D0[0x34];
    unsigned long m_504;
    char pad_508[0x7D];
    unsigned char m_585;
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
long XEnemyAI::GetStunnedGroundAnimation(void) {
    unsigned long v2;
    if (m_504 != 2) {
        if (m_4CC->m_8 != 1) {
            goto L9;
        }
        if ((long)RandN((EXRandClass *)(char *)&g_EXRandClass, 100) >= m_585) {
            goto L4;
        }
    }
    return 95;
L4:;
    v2 = m_14->m_11C;
    switch (v2) {
    case 0:
        return 92;
    case 1:
        return 93;
    case 2:
        break;
    }
    return 94;
L9:;
    return 83;
}

// @match GetMoveAnimation__11XEnemyAIGun
// 0x80048C94, 172 bytes: XEnemyAIGun::GetMoveAnimation(void)
struct EXRandClass;
struct S_XEnemyAIGun_4D0;
struct S_v2;
struct XBaseGameController;
struct XEnemyAI;
struct XEnemyAIGun;
struct XEnemyHelper;
struct EXRandClass {
    long Rand32(void);
};
struct S_XEnemyAIGun_4D0 {
    unsigned long m_0;
};
struct S_v2 {
    char pad_0[0x4DE];
    unsigned short m_4DE;
};
struct XEnemyAI {
    long GetMoveAnimation(void);
};
struct XEnemyAIGun {
    long GetMoveAnimation(void);
    char pad_0[0x14];
    XBaseGameController *m_14;
    char pad_18[0x4B8];
    S_XEnemyAIGun_4D0 *m_4D0;
    char pad_4D4[0x30];
    unsigned long m_504;
    char pad_508[0xE0];
    unsigned char m_5E8;
};
struct XEnemyHelper {
    static long GetHandler(XBaseGameController *);
};
extern "C" char g_EXRandClass;
long XEnemyAIGun::GetMoveAnimation(void) {
    long v1;
    S_v2 *v2;
    unsigned short v3;
    if (m_5E8) {
        v1 = 1;
        if ((m_4D0->m_0 & 0x80000000) == 0) {
            v1 = 0;
        }
        if (v1 == 0) {
            goto L5;
        }
    }
    return ((XEnemyAI *)this)->GetMoveAnimation();
L5:;
    if (m_504 == 2) {
        return 183;
    }
    v2 = (S_v2 *)XEnemyHelper::GetHandler(m_14);
    if (v2) {
        v3 = v2->m_4DE;
        if (v3 != 40) {
            if (v3 == 41) {
                goto L12;
            }
            goto L13;
        }
        return 215;
L12:;
        return 216;
    }
L13:;
    return (((EXRandClass *)(char *)&g_EXRandClass)->Rand32() & 1) + 215;
}

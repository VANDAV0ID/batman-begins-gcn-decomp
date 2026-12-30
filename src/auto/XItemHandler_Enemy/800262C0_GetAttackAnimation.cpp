// @match GetAttackAnimation__18XItemHandler_Enemy
// 0x800262C0, 200 bytes: XItemHandler_Enemy::GetAttackAnimation(void)
struct EXRandClass;
struct XItemHandler_Enemy;
struct EXRandClass {
    long Rand32(void);
};
struct XItemHandler_Enemy {
    long GetAttackAnimation(void);
    long GetNumAttackAnimations(void);
};
extern "C" char g_EXRandClass;
inline unsigned long RandN(EXRandClass *r, unsigned long n) { return r->Rand32() % n; }
long XItemHandler_Enemy::GetAttackAnimation(void) {
    long ret;
    unsigned long v2;
    long v3;
    unsigned long v4;
    v2 = RandN((EXRandClass *)(char *)&g_EXRandClass, 100);
    v3 = GetNumAttackAnimations();
    if (v3 == 0) {
        ret = 0;
    } else {
        v4 = (unsigned long)v2 / (100 / v3);
        if (v4 != 2) {
            if (v4 <= 2) {
                if (v4 == 0) {
                    goto L10;
                }
                if (v4 == 1) {
                    goto L11;
                }
                goto L15;
            }
            if (v4 == 3) {
                goto L13;
            }
            if (v4 == 4) {
                goto L14;
            }
            goto L15;
L10:;
            return 42;
L11:;
            return 43;
        }
        return 44;
L13:;
        return 45;
L14:;
        return 46;
L15:;
        ret = 42;
    }
    return ret;
}

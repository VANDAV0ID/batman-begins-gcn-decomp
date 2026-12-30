// @match GetAlternateAttackAnimation__18XItemHandler_Enemy
// 0x80026390, 200 bytes: XItemHandler_Enemy::GetAlternateAttackAnimation(void)
struct EXRandClass;
struct XItemHandler_Enemy;
inline unsigned long UMod(unsigned long a, unsigned long b) { return a % b; }
struct EXRandClass {
    long Rand32(void);
};
struct XItemHandler_Enemy {
    long GetAlternateAttackAnimation(void);
    long GetNumAlternateAttackAnimations(void);
};
extern "C" char g_EXRandClass;
long XItemHandler_Enemy::GetAlternateAttackAnimation(void) {
    long ret;
    long v1;
    unsigned long v2;
    long v3;
    unsigned long v4;
    v1 = ((EXRandClass *)(char *)&g_EXRandClass)->Rand32();
    v2 = UMod(v1, 100);
    v3 = GetNumAlternateAttackAnimations();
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
            return 47;
L11:;
            return 48;
        }
        return 49;
L13:;
        return 50;
L14:;
        return 51;
L15:;
        ret = 47;
    }
    return ret;
}

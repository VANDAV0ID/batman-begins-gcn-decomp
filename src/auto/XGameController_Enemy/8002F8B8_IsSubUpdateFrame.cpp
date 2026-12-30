// @match IsSubUpdateFrame__21XGameController_Enemy
// 0x8002F8B8, 56 bytes: XGameController_Enemy::IsSubUpdateFrame(void)
struct XGameController_Enemy;
struct XGameController_Enemy {
    signed char IsSubUpdateFrame(void);
    char pad_0[0x11C];
    unsigned long m_11C;
};
extern "C" unsigned long lbl_8039179C[];
signed char XGameController_Enemy::IsSubUpdateFrame(void) {
    unsigned long v1;
    unsigned long v2;
    long v3;
    v1 = lbl_8039179C[0];
    v2 = v1 / 3;
    v3 = v1 - ((v2 << 1) + v2) ^ m_11C;
    return v3 == 0;
}

// @match GameEnd__14XPhysicsStatic
// 0x800A3F64, 72 bytes: XPhysicsStatic::GameEnd(void)
struct EX6DManager;
struct S_g_3919C0;
struct XPhysicsStatic;
struct EX6DManager {
    ~EX6DManager(void);
};
struct S_g_3919C0 {
    char pad_0[0x7C];
    unsigned long m_7C;
};
struct XPhysicsStatic {
    static void GameEnd(void);
};
extern "C" S_g_3919C0 gTheItemEnv;
void XPhysicsStatic::GameEnd(void) {
    unsigned long v1;
    v1 = gTheItemEnv.m_7C;
    if (v1 == 0) {
        return;
    }
    delete (EX6DManager *)v1;
    gTheItemEnv.m_7C = 0;
}

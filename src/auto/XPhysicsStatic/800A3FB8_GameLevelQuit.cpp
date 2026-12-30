// @match GameLevelQuit__14XPhysicsStatic
// 0x800A3FB8, 40 bytes: XPhysicsStatic::GameLevelQuit(void)
struct XEnvironment;
struct XPhysicsStatic;
struct XTrigger_Phs_CollisionGroup;
struct XEnvironment {
    static void Static_ResetForLevel(void);
};
struct XPhysicsStatic {
    static void GameLevelQuit(void);
};
struct XTrigger_Phs_CollisionGroup {
    static unsigned char m_GroupCounter;
};
void XPhysicsStatic::GameLevelQuit(void) {
    XTrigger_Phs_CollisionGroup::m_GroupCounter = 10;
    XEnvironment::Static_ResetForLevel();
}

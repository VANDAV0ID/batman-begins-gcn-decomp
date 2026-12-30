// @match GameLevelStart__14XPhysicsStatic
// 0x800A3FAC, 12 bytes: XPhysicsStatic::GameLevelStart(void)
struct XPhysicsStatic;
struct XTrigger_Phs_CollisionGroup;
struct XPhysicsStatic {
    static void GameLevelStart(void);
};
struct XTrigger_Phs_CollisionGroup {
    static unsigned char m_GroupCounter;
};
void XPhysicsStatic::GameLevelStart(void) {
    XTrigger_Phs_CollisionGroup::m_GroupCounter = 10;
}

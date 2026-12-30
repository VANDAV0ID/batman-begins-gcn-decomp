// @match Batcape_CheckWatcherChanges__14XPhysicsStatic
// 0x800A3FE0, 68 bytes: XPhysicsStatic::Batcape_CheckWatcherChanges(void)
struct XBatCape;
struct XPhysicsStatic;
struct XBatCape {
    void Enable(signed char);
};
struct XPhysicsStatic {
    static void Batcape_CheckWatcherChanges(void);
    static unsigned char m_BC_Enabled;
    static unsigned char m_BC_OLD_Enabled;
};
extern "C" char gBatCape[];
void XPhysicsStatic::Batcape_CheckWatcherChanges(void) {
    unsigned char v1;
    signed char v2;
    v1 = XPhysicsStatic::m_BC_Enabled;
    v2 = (signed char)v1;
    if (v1 == XPhysicsStatic::m_BC_OLD_Enabled) {
        return;
    }
    ((XBatCape *)gBatCape)->Enable(v2);
    XPhysicsStatic::m_BC_OLD_Enabled = XPhysicsStatic::m_BC_Enabled;
}

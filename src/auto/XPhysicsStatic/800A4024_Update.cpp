// @match Update__14XPhysicsStatic
// 0x800A4024, 32 bytes: XPhysicsStatic::Update(void)
struct XPhysicsStatic;
struct XPhysicsStatic {
    static void Update(void);
    static void Batcape_CheckWatcherChanges(void);
};
void XPhysicsStatic::Update(void) {
    XPhysicsStatic::Batcape_CheckWatcherChanges();
}

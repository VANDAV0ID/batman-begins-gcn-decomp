// @match DoUpdate__21XItemPhysics_RopeBase
// 0x800B17E8, 64 bytes: XItemPhysics_RopeBase::DoUpdate(void)
struct XItemPhysics_RopeBase;
struct XItemPhysics_RopeBase {
    long DoUpdate(void);
    void DoRopeBaseUpdate(void);
    long TimeForUpdate(void);
};
long XItemPhysics_RopeBase::DoUpdate(void) {
    if (TimeForUpdate()) {
        DoRopeBaseUpdate();
    }
    return 1;
}

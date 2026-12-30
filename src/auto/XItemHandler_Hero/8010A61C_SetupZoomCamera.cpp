// @match SetupZoomCamera__17XItemHandler_Hero
// 0x8010A61C, 112 bytes: XItemHandler_Hero::SetupZoomCamera(void)
struct S_gpCameraItem;
struct S_gpCameraItem_14C;
struct XApp;
struct XItem;
struct XItemHandler_Camera;
struct XItemHandler_Hero;
struct XItemHandler_Player;
struct S_gpCameraItem {
    char pad_0[0x14C];
    S_gpCameraItem_14C *m_14C;
};
struct S_gpCameraItem_14C {
    char pad_0[0x91C];
    unsigned long m_91C;
};
struct XApp {
    void LockPlayerControls(signed char, unsigned long);
};
struct XItemHandler_Camera {
    static void SetupNewCameraMode(unsigned long, signed char, XItem *);
};
struct XItemHandler_Hero {
    void SetupZoomCamera(void);
    char pad_0[0x12C8];
    unsigned long m_12C8;
};
struct XItemHandler_Player {
    void ForceContextButtons(unsigned long);
};
extern "C" S_gpCameraItem *gpCameraItem;
extern "C" char theApp[];
void XItemHandler_Hero::SetupZoomCamera(void) {
    ((XApp *)theApp)->LockPlayerControls(1, -61441);
    m_12C8 = gpCameraItem->m_14C->m_91C;
    XItemHandler_Camera::SetupNewCameraMode(15, 1, 0);
    ((XItemHandler_Player *)this)->ForceContextButtons(0x4651002E);
}

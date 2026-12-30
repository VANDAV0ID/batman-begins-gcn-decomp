// @match _._26XGameController_WalkToExit
// 0x800D33EC, 48 bytes: XGameController_WalkToExit::~XGameController_WalkToExit(void)
struct XGameController_Player;
struct XGameController_WalkToExit;
struct XGameController_Player {
    ~XGameController_Player(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XGameController_WalkToExit : XGameController_Player {
    ~XGameController_WalkToExit(void);
    virtual void vf_00C(void);
};
XGameController_WalkToExit::~XGameController_WalkToExit(void) {
}

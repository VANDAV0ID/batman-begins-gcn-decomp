// @match _._22XGameController_Player
// 0x800D2F6C, 52 bytes: XGameController_Player::~XGameController_Player(void)
struct XGameController_Player;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct XBaseGameController {
    ~XBaseGameController(void) {}
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XGameController_Player : XBaseGameController {
    ~XGameController_Player(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XGameController_Player::~XGameController_Player(void) {
}

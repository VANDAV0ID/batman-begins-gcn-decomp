// @match _._21EXItemAnimator_Camera
// 0x8031681C, 32 bytes: EXItemAnimator_Camera::~EXItemAnimator_Camera(void)
struct EXItemAnimator;
struct EXItemAnimator_Camera;
struct EXItemAnimator {
    ~EXItemAnimator(void);
};
struct EXItemAnimator_Camera : EXItemAnimator {
    ~EXItemAnimator_Camera(void);
};
EXItemAnimator_Camera::~EXItemAnimator_Camera(void) {
}

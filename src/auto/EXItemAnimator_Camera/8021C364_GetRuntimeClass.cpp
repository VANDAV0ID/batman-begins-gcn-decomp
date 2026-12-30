// @match GetRuntimeClass__C21EXItemAnimator_Camera
// 0x8021C364, 12 bytes: EXItemAnimator_Camera::GetRuntimeClass(void) const
struct EXItemAnimator_Camera;
struct EXItemAnimator_Camera {
    char *GetRuntimeClass(void) const;
    static char classEXItemAnimator_Camera[];
};
char *EXItemAnimator_Camera::GetRuntimeClass(void) const {
    return EXItemAnimator_Camera::classEXItemAnimator_Camera;
}

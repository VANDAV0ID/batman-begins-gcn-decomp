// @match CreateObject__21EXItemAnimator_Camera
// 0x8021C1CC, 44 bytes: EXItemAnimator_Camera::CreateObject(void)
struct EXItemAnimator_Camera;
struct EXItemAnimator_Camera {
    static EXItemAnimator_Camera *CreateObject(void);
    EXItemAnimator_Camera(void);
    long m_0[76];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemAnimator_Camera *EXItemAnimator_Camera::CreateObject(void) {
    return new EXItemAnimator_Camera;
}

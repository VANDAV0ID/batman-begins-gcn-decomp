// @match Initialise__21EXItemAnimator_CameraP9EXGeoFileUl
// 0x8021C23C, 36 bytes: EXItemAnimator_Camera::Initialise(EXGeoFile *, unsigned long)
struct EXGeoFile;
struct EXItemAnimator_Camera;
struct EXItemAnimator_Camera {
    long Initialise(EXGeoFile *, unsigned long);
    void SetDefaults(void);
};
long EXItemAnimator_Camera::Initialise(EXGeoFile *a1, unsigned long a2) {
    SetDefaults();
    return 1;
}

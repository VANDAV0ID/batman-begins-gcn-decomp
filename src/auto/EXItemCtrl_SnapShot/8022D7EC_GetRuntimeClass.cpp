// @match GetRuntimeClass__C19EXItemCtrl_SnapShot
// 0x8022D7EC, 12 bytes: EXItemCtrl_SnapShot::GetRuntimeClass(void) const
struct EXItemCtrl_SnapShot;
struct EXItemCtrl_SnapShot {
    char *GetRuntimeClass(void) const;
    static char classEXItemCtrl_SnapShot[];
};
char *EXItemCtrl_SnapShot::GetRuntimeClass(void) const {
    return EXItemCtrl_SnapShot::classEXItemCtrl_SnapShot;
}

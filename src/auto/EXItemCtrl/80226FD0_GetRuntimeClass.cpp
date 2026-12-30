// @match GetRuntimeClass__C10EXItemCtrl
// 0x80226FD0, 12 bytes: EXItemCtrl::GetRuntimeClass(void) const
struct EXItemCtrl;
struct EXItemCtrl {
    char *GetRuntimeClass(void) const;
    static char classEXItemCtrl[];
};
char *EXItemCtrl::GetRuntimeClass(void) const {
    return EXItemCtrl::classEXItemCtrl;
}

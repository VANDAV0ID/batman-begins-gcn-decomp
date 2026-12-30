// @match GetRuntimeClass__C15EXItemCtrl_Anim
// 0x8022B7D4, 12 bytes: EXItemCtrl_Anim::GetRuntimeClass(void) const
struct EXItemCtrl_Anim;
struct EXItemCtrl_Anim {
    char *GetRuntimeClass(void) const;
    static char classEXItemCtrl_Anim[];
};
char *EXItemCtrl_Anim::GetRuntimeClass(void) const {
    return EXItemCtrl_Anim::classEXItemCtrl_Anim;
}

// @match GetRuntimeClass__C21EXItemCtrl_AnimScript
// 0x8022B7E0, 12 bytes: EXItemCtrl_AnimScript::GetRuntimeClass(void) const
struct EXItemCtrl_AnimScript;
struct EXItemCtrl_AnimScript {
    char *GetRuntimeClass(void) const;
    static char classEXItemCtrl_AnimScript[];
};
char *EXItemCtrl_AnimScript::GetRuntimeClass(void) const {
    return EXItemCtrl_AnimScript::classEXItemCtrl_AnimScript;
}

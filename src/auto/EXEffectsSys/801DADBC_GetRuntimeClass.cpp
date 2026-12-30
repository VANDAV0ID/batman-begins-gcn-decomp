// @match GetRuntimeClass__C12EXEffectsSys
// 0x801DADBC, 12 bytes: EXEffectsSys::GetRuntimeClass(void) const
struct EXEffectsSys;
struct EXEffectsSys {
    char *GetRuntimeClass(void) const;
    static char classEXEffectsSys[];
};
char *EXEffectsSys::GetRuntimeClass(void) const {
    return EXEffectsSys::classEXEffectsSys;
}

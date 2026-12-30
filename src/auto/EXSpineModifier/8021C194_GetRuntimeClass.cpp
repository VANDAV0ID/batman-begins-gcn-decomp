// @match GetRuntimeClass__C15EXSpineModifier
// 0x8021C194, 12 bytes: EXSpineModifier::GetRuntimeClass(void) const
struct EXSpineModifier;
struct EXSpineModifier {
    char *GetRuntimeClass(void) const;
    static char classEXSpineModifier[];
};
char *EXSpineModifier::GetRuntimeClass(void) const {
    return EXSpineModifier::classEXSpineModifier;
}

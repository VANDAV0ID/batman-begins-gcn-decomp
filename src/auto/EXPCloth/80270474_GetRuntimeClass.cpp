// @match GetRuntimeClass__C8EXPCloth
// 0x80270474, 12 bytes: EXPCloth::GetRuntimeClass(void) const
struct EXPCloth;
struct EXPCloth {
    char *GetRuntimeClass(void) const;
    static char classEXPCloth[];
};
char *EXPCloth::GetRuntimeClass(void) const {
    return EXPCloth::classEXPCloth;
}

// @match GetRuntimeClass__C8EXCloth2
// 0x80270498, 12 bytes: EXCloth2::GetRuntimeClass(void) const
struct EXCloth2;
struct EXCloth2 {
    char *GetRuntimeClass(void) const;
    static char classEXCloth2[];
};
char *EXCloth2::GetRuntimeClass(void) const {
    return EXCloth2::classEXCloth2;
}

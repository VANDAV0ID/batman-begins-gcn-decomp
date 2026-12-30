// @match GetRuntimeClass__C15EXBaseSwooshSys
// 0x8027D3C4, 12 bytes: EXBaseSwooshSys::GetRuntimeClass(void) const
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    char *GetRuntimeClass(void) const;
    static char classEXBaseSwooshSys[];
};
char *EXBaseSwooshSys::GetRuntimeClass(void) const {
    return EXBaseSwooshSys::classEXBaseSwooshSys;
}

// @match GetRuntimeClass__C11EXSwooshSys
// 0x802A5568, 12 bytes: EXSwooshSys::GetRuntimeClass(void) const
struct EXSwooshSys;
struct EXSwooshSys {
    char *GetRuntimeClass(void) const;
    static char classEXSwooshSys[];
};
char *EXSwooshSys::GetRuntimeClass(void) const {
    return EXSwooshSys::classEXSwooshSys;
}

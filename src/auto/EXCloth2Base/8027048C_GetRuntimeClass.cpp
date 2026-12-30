// @match GetRuntimeClass__C12EXCloth2Base
// 0x8027048C, 12 bytes: EXCloth2Base::GetRuntimeClass(void) const
struct EXCloth2Base;
struct EXCloth2Base {
    char *GetRuntimeClass(void) const;
    static char classEXCloth2Base[];
};
char *EXCloth2Base::GetRuntimeClass(void) const {
    return EXCloth2Base::classEXCloth2Base;
}

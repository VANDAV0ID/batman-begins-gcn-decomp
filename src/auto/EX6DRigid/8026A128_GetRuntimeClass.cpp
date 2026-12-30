// @match GetRuntimeClass__C9EX6DRigid
// 0x8026A128, 12 bytes: EX6DRigid::GetRuntimeClass(void) const
struct EX6DRigid;
struct EX6DRigid {
    char *GetRuntimeClass(void) const;
    static char classEX6DRigid[];
};
char *EX6DRigid::GetRuntimeClass(void) const {
    return EX6DRigid::classEX6DRigid;
}

// @match GetRuntimeClass__C13EX6DBodyGroup
// 0x8026A0F0, 12 bytes: EX6DBodyGroup::GetRuntimeClass(void) const
struct EX6DBodyGroup;
struct EX6DBodyGroup {
    char *GetRuntimeClass(void) const;
    static char classEX6DBodyGroup[];
};
char *EX6DBodyGroup::GetRuntimeClass(void) const {
    return EX6DBodyGroup::classEX6DBodyGroup;
}

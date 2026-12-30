// @match GetRuntimeClass__C11EX6DVehicle
// 0x80273D38, 12 bytes: EX6DVehicle::GetRuntimeClass(void) const
struct EX6DVehicle;
struct EX6DVehicle {
    char *GetRuntimeClass(void) const;
    static char classEX6DVehicle[];
};
char *EX6DVehicle::GetRuntimeClass(void) const {
    return EX6DVehicle::classEX6DVehicle;
}

// @match GetRuntimeClass__C8EX6DAnim
// 0x8026A134, 12 bytes: EX6DAnim::GetRuntimeClass(void) const
struct EX6DAnim;
struct EX6DAnim {
    char *GetRuntimeClass(void) const;
    static char classEX6DAnim[];
};
char *EX6DAnim::GetRuntimeClass(void) const {
    return EX6DAnim::classEX6DAnim;
}

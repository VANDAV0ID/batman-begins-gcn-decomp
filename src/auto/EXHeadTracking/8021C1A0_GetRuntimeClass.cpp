// @match GetRuntimeClass__C14EXHeadTracking
// 0x8021C1A0, 12 bytes: EXHeadTracking::GetRuntimeClass(void) const
struct EXHeadTracking;
struct EXHeadTracking {
    char *GetRuntimeClass(void) const;
    static char classEXHeadTracking[];
};
char *EXHeadTracking::GetRuntimeClass(void) const {
    return EXHeadTracking::classEXHeadTracking;
}

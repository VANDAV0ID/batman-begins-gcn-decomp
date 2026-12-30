// @match GetRuntimeClass__C27XItemHandler_WheelerTrailer
// 0x80139FD0, 12 bytes: XItemHandler_WheelerTrailer::GetRuntimeClass(void) const
struct XItemHandler_WheelerTrailer;
struct XItemHandler_WheelerTrailer {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_WheelerTrailer[];
};
char *XItemHandler_WheelerTrailer::GetRuntimeClass(void) const {
    return XItemHandler_WheelerTrailer::classXItemHandler_WheelerTrailer;
}

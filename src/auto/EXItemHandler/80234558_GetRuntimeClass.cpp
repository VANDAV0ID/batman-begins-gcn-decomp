// @match GetRuntimeClass__C13EXItemHandler
// 0x80234558, 12 bytes: EXItemHandler::GetRuntimeClass(void) const
struct EXItemHandler;
struct EXItemHandler {
    char *GetRuntimeClass(void) const;
    static char classEXItemHandler[];
};
char *EXItemHandler::GetRuntimeClass(void) const {
    return EXItemHandler::classEXItemHandler;
}

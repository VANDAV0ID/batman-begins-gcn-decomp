// @match GetRuntimeClass__C12XItemHandler
// 0x8016C74C, 12 bytes: XItemHandler::GetRuntimeClass(void) const
struct XItemHandler;
struct XItemHandler {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler[];
};
char *XItemHandler::GetRuntimeClass(void) const {
    return XItemHandler::classXItemHandler;
}

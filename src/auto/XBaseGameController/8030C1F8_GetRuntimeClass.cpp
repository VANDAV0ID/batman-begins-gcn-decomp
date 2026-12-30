// @match GetRuntimeClass__C19XBaseGameController
// 0x8030C1F8, 12 bytes: XBaseGameController::GetRuntimeClass(void) const
struct XBaseGameController;
struct XBaseGameController {
    char *GetRuntimeClass(void) const;
    static char classXBaseGameController[];
};
char *XBaseGameController::GetRuntimeClass(void) const {
    return XBaseGameController::classXBaseGameController;
}

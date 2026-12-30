// @match GetRuntimeClass__C26XGameController_WalkToExit
// 0x8010B710, 12 bytes: XGameController_WalkToExit::GetRuntimeClass(void) const
struct XGameController_WalkToExit;
struct XGameController_WalkToExit {
    char *GetRuntimeClass(void) const;
    static char classXGameController_WalkToExit[];
};
char *XGameController_WalkToExit::GetRuntimeClass(void) const {
    return XGameController_WalkToExit::classXGameController_WalkToExit;
}

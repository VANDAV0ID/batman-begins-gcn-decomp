// @match GetRuntimeClass__C22XItemHandler_CameraHud
// 0x8001BA2C, 12 bytes: XItemHandler_CameraHud::GetRuntimeClass(void) const
struct XItemHandler_CameraHud;
struct XItemHandler_CameraHud {
    char *GetRuntimeClass(void) const;
    static char classXItemHandler_CameraHud[];
};
char *XItemHandler_CameraHud::GetRuntimeClass(void) const {
    return XItemHandler_CameraHud::classXItemHandler_CameraHud;
}

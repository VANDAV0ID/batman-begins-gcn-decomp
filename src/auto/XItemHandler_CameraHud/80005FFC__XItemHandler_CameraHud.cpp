// @match _._22XItemHandler_CameraHud
// 0x80005FFC, 48 bytes: XItemHandler_CameraHud::~XItemHandler_CameraHud(void)
struct EXItemHandler;
struct XItemHandler_CameraHud;
struct EXItemHandler {
    ~EXItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
struct XItemHandler_CameraHud : EXItemHandler {
    ~XItemHandler_CameraHud(void);
    virtual void vf_00C(void);
};
XItemHandler_CameraHud::~XItemHandler_CameraHud(void) {
}

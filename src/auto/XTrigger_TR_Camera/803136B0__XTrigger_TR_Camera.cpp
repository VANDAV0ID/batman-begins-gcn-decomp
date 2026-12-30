// @match _._18XTrigger_TR_Camera
// 0x803136B0, 32 bytes: XTrigger_TR_Camera::~XTrigger_TR_Camera(void)
struct XTrigger;
struct XTrigger_TR_Camera;
struct XTrigger {
    ~XTrigger(void);
};
struct XTrigger_TR_Camera : XTrigger {
    ~XTrigger_TR_Camera(void);
};
XTrigger_TR_Camera::~XTrigger_TR_Camera(void) {
}

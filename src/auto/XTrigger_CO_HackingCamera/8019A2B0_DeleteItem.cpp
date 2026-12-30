// @match DeleteItem__25XTrigger_CO_HackingCamera
// 0x8019A2B0, 52 bytes: XTrigger_CO_HackingCamera::DeleteItem(void)
struct XTrigger_CO;
struct XTrigger_CO_HackingCamera;
struct XTrigger_CO {
    void DeleteItem(void);
};
struct XTrigger_CO_HackingCamera {
    void DeleteItem(void);
    static void DeleteCameraHackSounds(void);
};
void XTrigger_CO_HackingCamera::DeleteItem(void) {
    XTrigger_CO_HackingCamera::DeleteCameraHackSounds();
    ((XTrigger_CO *)this)->DeleteItem();
}

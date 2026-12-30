// @match ExitHack__25XTrigger_CO_HackingCamera
// 0x8019A374, 32 bytes: XTrigger_CO_HackingCamera::ExitHack(void)
struct XTrigger_CO_HackingCamera;
struct XTrigger_CO_HackingCamera {
    void ExitHack(void);
    static void DeleteCameraHackSounds(void);
};
void XTrigger_CO_HackingCamera::ExitHack(void) {
    XTrigger_CO_HackingCamera::DeleteCameraHackSounds();
}

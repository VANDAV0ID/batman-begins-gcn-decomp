// @match ExitInstance__9EXBaseApp
// 0x801C5368, 232 bytes: EXBaseApp::ExitInstance(void)
struct EXAnimCache;
struct EXBaseApp;
struct EXAnimCache {
    void Shutdown(void);
};
struct EXBaseApp_base {
    char pad_0[0x64];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void vf_014(void);
    virtual void vf_018(void);
    virtual void vf_01C(void);
    virtual void vf_020(void);
    virtual void vf_024(void);
    virtual void vf_028(void);
    virtual void vf_02C(void);
    virtual void vf_030(void);
    virtual void vf_034(void);
    virtual void vf_038(void);
    virtual void vf_03C(void);
    virtual void vf_040(void);
    virtual void vf_044(void);
    virtual void vf_048(void);
    virtual void ShutdownDisplay(void);
    virtual void ShutdownPads(void);
    virtual void ShutdownKeyboard(void);
    virtual void ShutdownMouse(void);
    virtual void ShutdownSoundManager(void);
    virtual void ShutdownFileSystem(void);
    virtual void ShutdownItemSystem(void);
    virtual void ShutdownWatcher(void);
    virtual void ShutdownDebugWndMgr(void);
};
struct EXBaseApp : EXBaseApp_base {
    long ExitInstance(void);
};
extern "C" char g_AnimCache[];
long EXBaseApp::ExitInstance(void) {
    ShutdownItemSystem();
    ShutdownFileSystem();
    ((EXAnimCache *)g_AnimCache)->Shutdown();
    ShutdownSoundManager();
    ShutdownMouse();
    ShutdownKeyboard();
    ShutdownPads();
    ShutdownDisplay();
    ShutdownWatcher();
    ShutdownDebugWndMgr();
    return 0;
}

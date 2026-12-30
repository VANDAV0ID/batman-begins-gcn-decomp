// @match ShutdownHardware__5EXApp
// 0x8028CF58, 8 bytes: EXApp::ShutdownHardware(void)
struct EXApp;
struct EXApp {
    long ShutdownHardware(void);
};
long EXApp::ShutdownHardware(void) {
    return 1;
}

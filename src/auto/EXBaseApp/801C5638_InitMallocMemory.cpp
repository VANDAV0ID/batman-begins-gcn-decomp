// @match InitMallocMemory__9EXBaseApp
// 0x801C5638, 36 bytes: EXBaseApp::InitMallocMemory(void)
struct EXBaseApp;
struct EXMemHeap;
struct EXBaseApp {
    long InitMallocMemory(void);
};
struct EXMemHeap {
    static void RegisterMallocVars(void);
};
long EXBaseApp::InitMallocMemory(void) {
    EXMemHeap::RegisterMallocVars();
    return 1;
}

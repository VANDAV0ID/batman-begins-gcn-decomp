// @match UpdateMemory__9EXBaseApp
// 0x801C59FC, 40 bytes: EXBaseApp::UpdateMemory(void)
struct EXBaseApp;
struct EXMemHeap;
struct EXBaseApp {
    void UpdateMemory(void);
};
struct EXMemHeap {
    static void UpdateAllHeaps(unsigned long, long);
};
void EXBaseApp::UpdateMemory(void) {
    EXMemHeap::UpdateAllHeaps(0, 1);
}

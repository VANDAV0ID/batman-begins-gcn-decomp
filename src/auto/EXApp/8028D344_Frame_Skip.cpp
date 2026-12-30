// @match Frame_Skip__5EXApp
// 0x8028D344, 96 bytes: EXApp::Frame_Skip(void)
struct EXApp;
struct EXBaseApp;
struct EXApp {
    void Frame_Skip(void);
};
struct EXBaseApp {
    static void UpdateFrameRate(unsigned long);
};
extern "C" unsigned char GC_Frame_Rate;
extern "C" double GPU_Time_CB;
extern "C" double CPU_Tick_Counter;
extern "C" unsigned char Skipped_VSync;
void EXApp::Frame_Skip(void) {
    if ((GPU_Time_CB > 1.0 || CPU_Tick_Counter > 1.0) && Skipped_VSync == 0) {
        EXBaseApp::UpdateFrameRate((unsigned long)GC_Frame_Rate >> 1);
        return;
    }
    EXBaseApp::UpdateFrameRate(GC_Frame_Rate);
}

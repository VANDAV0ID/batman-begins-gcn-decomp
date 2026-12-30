// @match InitHardware__5EXApp
// 0x8028CF14, 68 bytes: EXApp::InitHardware(void)
struct EXApp;
struct EXBaseApp;
struct EXApp {
    long InitHardware(void);
    char pad_0[0x18];
    unsigned char m_18;
};
struct EXBaseApp {
    static unsigned long m_VideoFrameRate;
};
void GC_Init(void);
extern "C" void PCinit(void);
extern "C" unsigned char GC_Frame_Rate;
long GCX_Set_Language_At_Init(void);
long EXApp::InitHardware(void) {
    GC_Init();
    PCinit();
    EXBaseApp::m_VideoFrameRate = GC_Frame_Rate;
    m_18 = GCX_Set_Language_At_Init();
    return 1;
}

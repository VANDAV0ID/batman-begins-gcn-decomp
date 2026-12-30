// @match Get_Timer2__Fv
// 0x802BA348, 128 bytes: Get_Timer2(void)
extern "C" double MyCPU_Tick_Counter_Hi;
extern "C" double CPU_Tick_Counter_Hi;
extern "C" double CPU_Tick_Counter;
extern "C" double MyCPU_Tick_Counter;
extern "C" unsigned char Reset_Counters_Hi_Flag;
void Get_Timer2(void) {
    double v1;
    double v2;
    if (Reset_Counters_Hi_Flag) {
        CPU_Tick_Counter_Hi = 0.0;
        MyCPU_Tick_Counter_Hi = 0.0;
    }
    v1 = CPU_Tick_Counter;
    if (v1 > CPU_Tick_Counter_Hi) {
        CPU_Tick_Counter_Hi = v1;
    }
    v2 = MyCPU_Tick_Counter;
    if (v2 > MyCPU_Tick_Counter_Hi) {
        MyCPU_Tick_Counter_Hi = v2;
    }
    if (CPU_Tick_Counter_Hi > 10.0) {
        CPU_Tick_Counter_Hi = 0.0;
    }
    if (!(MyCPU_Tick_Counter_Hi > 10.0)) {
        return;
    }
    MyCPU_Tick_Counter_Hi = 0.0;
}

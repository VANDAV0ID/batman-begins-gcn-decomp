// @match Get_Timer1__Fv
// 0x802BA324, 36 bytes: Get_Timer1(void)
float GC_TC_Current_Frame_Percent(void);
extern "C" double CPU_Tick_Counter;
void Get_Timer1(void) {
    CPU_Tick_Counter = GC_TC_Current_Frame_Percent();
}

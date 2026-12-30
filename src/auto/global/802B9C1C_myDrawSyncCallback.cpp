// @match myDrawSyncCallback__FUs
// 0x802B9C1C, 64 bytes: myDrawSyncCallback(unsigned short)
extern "C" double GPU_Time_CB;
extern "C" float Previous_GPU_Time_CB;
float GC_TC_Current_Frame_Percent(void);
void myDrawSyncCallback(unsigned short a1) {
    if (a1 != 48879) {
        return;
    }
    Previous_GPU_Time_CB = (float)GPU_Time_CB;
    GPU_Time_CB = GC_TC_Current_Frame_Percent();
}

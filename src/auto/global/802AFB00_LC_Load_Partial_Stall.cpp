// @match LC_Load_Partial_Stall__FPUcT0UsUc
// 0x802AFB00, 132 bytes: LC_Load_Partial_Stall(unsigned char *, unsigned char *, unsigned short, unsigned char)
void LCLoadData_Cnt(void *, void *, unsigned long);
extern "C" void LCQueueWait(long);
void LC_Load_Partial_Stall(unsigned char *a1, unsigned char *a2, unsigned short a3, unsigned char a4) {
    long v1;
    if ((unsigned long)(a3 + 31) >> 5 <= a4) {
        LCLoadData_Cnt((void *)a2, (void *)a1, a3);
        LCQueueWait(0);
        return;
    }
    v1 = a4 << 5;
    LCLoadData_Cnt((void *)a2, (void *)a1, v1);
    LCQueueWait(0);
    LCLoadData_Cnt((void *)((char *)a2 + v1), (void *)((char *)a1 + v1), a3 - v1);
}

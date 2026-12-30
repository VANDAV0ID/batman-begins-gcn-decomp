// @match GC_Fifo_Wait_Complete__Fv
// 0x802AFA90, 32 bytes: GC_Fifo_Wait_Complete(void)
extern "C" void GXDrawDone(void);
void GC_Fifo_Wait_Complete(void) {
    GXDrawDone();
}

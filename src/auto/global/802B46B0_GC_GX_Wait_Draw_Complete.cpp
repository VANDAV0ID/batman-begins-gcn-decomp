// @match GC_GX_Wait_Draw_Complete__Fv
// 0x802B46B0, 32 bytes: GC_GX_Wait_Draw_Complete(void)
void GC_Fifo_Wait_Complete(void);
void GC_GX_Wait_Draw_Complete(void) {
    GC_Fifo_Wait_Complete();
}

// @match GC_Fifo_Init__Fv
// 0x802AFA4C, 64 bytes: GC_Fifo_Init(void)
long MyOSAlloc(unsigned long, char *);
extern "C" unsigned long DefaultFifo;
extern "C" long GXInit(long, long);
extern "C" unsigned long DefaultFifoObj;
void GC_Fifo_Init(void) {
    long v1;
    v1 = MyOSAlloc(0x40000, "Fifo");
    DefaultFifo = v1;
    DefaultFifoObj = GXInit(v1, 0x40000);
}

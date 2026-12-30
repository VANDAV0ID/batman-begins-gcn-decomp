// @match GC_GX_Set_Chan_Num__FUc
// 0x802B3C34, 144 bytes: GC_GX_Set_Chan_Num(unsigned char)
extern "C" unsigned char GX_Chan_Num;
extern "C" void GXSetChanCtrl(long, long, long, long, long, long, long);
extern "C" void GXSetNumChans(long);
void GC_GX_Set_Chan_Num(unsigned char a1) {
    if (a1 == GX_Chan_Num) {
        return;
    }
    GX_Chan_Num = a1;
    if (a1 <= 1) {
        GXSetChanCtrl(5, 0, 0, 0, 0, 0, 2);
    }
    if (a1 == 0) {
        GXSetChanCtrl(4, 0, 0, 0, 0, 0, 2);
    }
    GXSetNumChans(a1);
}

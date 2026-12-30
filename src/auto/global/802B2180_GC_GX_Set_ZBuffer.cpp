// @match GC_GX_Set_ZBuffer__FUcUc10_GXCompare
// 0x802B2180, 104 bytes: GC_GX_Set_ZBuffer(unsigned char, unsigned char, _GXCompare)
enum _GXCompare { _GXCompare_0 };
extern "C" unsigned char GX_ZBuffer_Compare;
extern "C" unsigned char GX_ZBuffer_Update;
extern "C" unsigned long GX_ZBuffer_Compare_Type;
extern "C" void GXSetZMode(long, long, long);
void GC_GX_Set_ZBuffer(unsigned char a1, unsigned char a2, _GXCompare a3) {
    if ((GX_ZBuffer_Compare == a1 && GX_ZBuffer_Update == a2) && GX_ZBuffer_Compare_Type == a3) {
        return;
    }
    GX_ZBuffer_Compare = a1;
    GX_ZBuffer_Update = a2;
    GX_ZBuffer_Compare_Type = a3;
    GXSetZMode(a1, a3, a2);
}

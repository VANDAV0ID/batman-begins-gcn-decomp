// @match GC_GX_Set_NumIndStages__FSc
// 0x802B4584, 60 bytes: GC_GX_Set_NumIndStages(signed char)
extern "C" unsigned char GX_NumIndStages;
extern "C" void GXSetNumIndStages(long);
void GC_GX_Set_NumIndStages(signed char a1) {
    if ((signed char)GX_NumIndStages == a1) {
        return;
    }
    GX_NumIndStages = a1;
    GXSetNumIndStages((unsigned char)a1);
}

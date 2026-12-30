// @match GC_GXPA_Add_Mtxsss__FUs
// 0x802B5754, 88 bytes: GC_GXPA_Add_Mtxsss(unsigned short)
extern "C" unsigned short Mtx_Count;
extern "C" unsigned long pMtx_Array_Current;
void GC_Die(char *);
long GC_GXPA_Add_Mtxsss(unsigned short a1) {
    unsigned short v1;
    long v2;
    long v3;
    v1 = Mtx_Count;
    v2 = v1 + a1;
    Mtx_Count = v2;
    v3 = pMtx_Array_Current + v1 * 48;
    if ((unsigned short)v2 > 2047) {
        GC_Die("GXP Mtx list overflow\n");
    }
    return v3;
}

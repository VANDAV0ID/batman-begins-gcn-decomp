// @match GC_Set_Frame_Rate__FUc
// 0x802CDB18, 8 bytes: GC_Set_Frame_Rate(unsigned char)
extern "C" unsigned char GC_Frame_Rate;
void GC_Set_Frame_Rate(unsigned char a1) {
    GC_Frame_Rate = a1;
}

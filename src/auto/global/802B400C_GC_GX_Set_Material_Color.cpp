// @match GC_GX_Set_Material_Color__FUcUl
// 0x802B400C, 80 bytes: GC_GX_Set_Material_Color(unsigned char, unsigned long)
struct S_l8;
struct S_l8 {
    unsigned long m_0;
    char pad_4[0x4];
};
extern "C" void GXSetChanMatColor(long, char *);
extern "C" char GX_Mat_Color;
void GC_GX_Set_Material_Color(unsigned char a1, unsigned long a2) {
    S_l8 l8;
    long v1;
    long v2;
    v1 = a1 << 2;
    if (*(unsigned long *)((char *)&GX_Mat_Color + v1) == a2) {
        return;
    }
    *(unsigned long *)((char *)&GX_Mat_Color + v1) = a2;
    l8.m_0 = a2;
    v2 = 5;
    if (a1 == 0) {
        v2 = 4;
    }
    GXSetChanMatColor(v2, (char *)&l8);
}

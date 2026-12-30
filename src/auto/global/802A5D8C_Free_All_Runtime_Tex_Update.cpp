// @match Free_All_Runtime_Tex_Update__Fv
// 0x802A5D8C, 120 bytes: Free_All_Runtime_Tex_Update(void)
struct S_v4;
struct S_v4 {
    char pad_0[0x4];
    unsigned long m_4;
};
void Init_Runtime_Tex_Array(void);
void EXFree(void *);
extern "C" char Runtime_Tex_To_Free[];
void Free_All_Runtime_Tex_Update(void) {
    unsigned char v1;
    long v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned long v5;
    unsigned long v6;
    Init_Runtime_Tex_Array();
    v1 = 0;
    do {
        v2 = v1 << 3;
        v3 = *(unsigned long *)(Runtime_Tex_To_Free + v2);
        v4 = (S_v4 *)(v2 + Runtime_Tex_To_Free);
        if (v3) {
            v5 = v4->m_4;
            v6 = v5 + -1;
            if (v5 == 0) {
                EXFree((void *)v3);
                *(unsigned long *)(Runtime_Tex_To_Free + v2) = v5;
            } else {
                v4->m_4 = v6;
            }
        }
        v1 = (unsigned char)(v1 + 1);
    } while (v1 <= 7);
}

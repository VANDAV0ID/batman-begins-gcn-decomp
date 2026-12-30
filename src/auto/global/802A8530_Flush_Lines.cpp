// @match Flush_Lines__Fv
// 0x802A8530, 224 bytes: Flush_Lines(void)
struct EXMemHeap;
struct S_v4;
struct gxp_entity;
enum gxp_entity_type { gxp_entity_type_0 };
struct EXMemHeap {
    long _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
struct S_v4 {
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    char pad_1C[0xC];
    float m_28;
    unsigned long m_2C;
    unsigned long m_30;
    unsigned long m_34;
};
extern "C" unsigned short Line_Count;
void GC_memcpy32(void *, void *, unsigned long);
void MyDCFlushRange(void *, unsigned long);
long GC_GXPA_Get_Entity_Struct(gxp_entity_type);
extern "C" void PSMTXIdentity(char *);
void GC_GXPA_Add_Entity(float *, gxp_entity *);
extern "C" unsigned char GC_GXPA_Delayed_ON;
extern "C" char _SystemHeapList[];
extern "C" char lbl_803BCC00[];
void Flush_Lines(void) {
    float l8[12];
    unsigned short v1;
    unsigned long v2;
    long v3;
    S_v4 *v4;
    v1 = Line_Count;
    if (v1 == 0) {
        return;
    }
    v2 = v1 * 48 + 31 & -32;
    v3 = ((EXMemHeap *)*(unsigned long *)(_SystemHeapList + 4))->_EXCacheDel(v2, 2, 0, 0, 1);
    GC_memcpy32((void *)v3, (void *)lbl_803BCC00, v2);
    MyDCFlushRange((void *)v3, v2);
    v4 = (S_v4 *)GC_GXPA_Get_Entity_Struct((gxp_entity_type)6);
    if (v4 == 0) {
        return;
    }
    v4->m_2C = 6;
    v4->m_30 = 4096;
    v4->m_18 = v3;
    v4->m_34 = Line_Count;
    v4->m_28 = -1e+04f;
    v4->m_14 = 0;
    if (GC_GXPA_Delayed_ON) {
        PSMTXIdentity((char *)l8);
        GC_GXPA_Add_Entity(l8, (gxp_entity *)v4);
    }
    Line_Count = 0;
}

// @match BeginDrawShadow__5EXWnd
// 0x802A6D14, 268 bytes: EXWnd::BeginDrawShadow(void)
struct EXGeoTexture;
struct EXMemHeap;
struct EXWnd;
struct S_v2;
struct S_v4;
struct EXGeoTexture {
    long _BaseTexture(void);
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0xC];
    unsigned long m_2C;
};
struct EXMemHeap {
    void _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
struct EXWnd {
    void BeginDrawShadow(void);
    char pad_0[0x160];
    unsigned long m_160;
    char pad_164[0x38];
    unsigned long m_19C;
};
struct S_v2 {
    unsigned long m_0;
};
struct S_v4 {
    char pad_0[0xC];
    unsigned long m_C;
};
extern "C" void DCInvalidateRange(long, long);
void EXAllocSetTime(void *, unsigned short, unsigned short);
void GC_DBG(unsigned long, char *, ...);
void GC_GXP_Collect_Shadows(bool, float (*)[3], float (*)[3], void *, void *);
extern "C" char _SystemHeapList[];
void EXWnd::BeginDrawShadow(void) {
    unsigned long v1;
    S_v2 *v2;
    long v3;
    S_v4 *v4;
    EXGeoTexture *v5;
    unsigned long v6;
    long v7;
    char *v8;
    v1 = m_19C;
    if (v1 == 0) {
        ((EXMemHeap *)*(unsigned long *)(_SystemHeapList + 4))->_EXCacheDel(57600, 3, 0, (void **)((char *)this + 412), 1);
        DCInvalidateRange(m_19C, 57600);
    } else {
        EXAllocSetTime((void *)v1, 3, 0);
        if (m_19C == 0) {
            GC_DBG(2, "Shadow: Can't allocate buffer");
        }
    }
    v2 = (S_v2 *)m_160;
    v3 = 0;
    if (v2) {
        v4 = (S_v4 *)v2->m_0;
        if (v4) {
            v5 = (EXGeoTexture *)v4->m_C;
            if (v5) {
                if (v5->m_1C != -1) {
                    v5 = (EXGeoTexture *)v5->_BaseTexture();
                }
                if (v5) {
                    v6 = v5->m_2C;
                    v7 = 0;
                    v8 = (char *)v5 + 44;
                    if (v6) {
                        v7 = (long)(v8 + v6);
                    }
                    v3 = v7;
                }
            }
        }
    }
    GC_GXP_Collect_Shadows(1, (float (*)[3])0, (float (*)[3])0, (void *)m_19C, (void *)v3);
}

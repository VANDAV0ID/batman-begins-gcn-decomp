// @match MBlur_Allocate_Buffer__5EXWndffff
// 0x802A6E54, 340 bytes: EXWnd::MBlur_Allocate_Buffer(float, float, float, float)
struct EXMemHeap;
struct EXWnd;
struct EXMemHeap {
    void _EXCacheDel(unsigned int, unsigned short, unsigned short, void **, unsigned long);
};
struct EXWnd {
    void MBlur_Allocate_Buffer(float, float, float, float);
    char pad_0[0xFC];
    float m_FC;
    char pad_100[0x8C];
    unsigned char m_18C;
    unsigned char m_18D;
    char pad_18E[0x2];
    unsigned long m_190;
    unsigned long m_194;
};
long GC_Blur_Get_Buffer_Size(short, short, short, short);
extern "C" void DCInvalidateRange(long, long);
void GC_DBG(unsigned long, char *, ...);
void EXAllocSetTime(void *, unsigned short, unsigned short);
extern "C" unsigned long GC_Blur_Mem_Used;
extern "C" char _SystemHeapList[];
void EXWnd::MBlur_Allocate_Buffer(float a1, float a2, float a3, float a4) {
    long v1;
    v1 = GC_Blur_Get_Buffer_Size((short)(long)a1, (short)(long)a2, (short)(long)a3, (short)(long)a4);
    if (m_194 != 0 && (unsigned long)v1 > m_194) {
        if (m_190 == 0) {
            return;
        }
        m_18C = 1;
        return;
    }
    if (m_190 == 0) {
        if (m_FC == 0.0f) {
            return;
        }
        ((EXMemHeap *)*(unsigned long *)(_SystemHeapList + 4))->_EXCacheDel(v1, 3, 0, (void **)((char *)this + 400), 1);
        if (m_190) {
            m_18D = 1;
            DCInvalidateRange(m_190, v1);
            GC_DBG(2, "MBlur allocated %d", v1);
            m_194 = v1;
            return;
        }
        GC_DBG(2, "MBlur can't allocate");
        return;
    }
    EXAllocSetTime((void *)m_190, 3, 0);
    GC_Blur_Mem_Used += m_194;
}

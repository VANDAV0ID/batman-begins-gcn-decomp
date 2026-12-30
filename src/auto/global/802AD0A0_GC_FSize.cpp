// @match GC_FSize__FP13gc_dvd_stream
// 0x802AD0A0, 104 bytes: GC_FSize(gc_dvd_stream *)
struct gc_dvd_stream;
struct gc_dvd_stream {
    char pad_0[0x3C];
    unsigned long m_3C;
    char pad_40[0x8];
    unsigned long m_48;
};
void SN_FServe_Init(void);
extern "C" long PClseek(long, long, long);
extern "C" unsigned char SN_FServe;
unsigned long GC_FSize(gc_dvd_stream *a1) {
    unsigned long v1;
    if (SN_FServe) {
        SN_FServe_Init();
        v1 = PClseek(a1->m_48, 0, 2);
        PClseek(a1->m_48, 0, 0);
    } else {
        v1 = a1->m_3C;
    }
    return v1;
}

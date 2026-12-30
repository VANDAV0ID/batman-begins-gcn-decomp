// @match Tex_Create__8gc_noise
// 0x802BCE90, 120 bytes: gc_noise::Tex_Create(void)
struct gc_noise;
struct gc_noise {
    void Tex_Create(void);
    long Tex_Get_Size(void);
    unsigned long m_0;
};
long EXRand(long);
void GC_DBG(unsigned long, char *, ...);
extern "C" void DCFlushRange(long, long);
void gc_noise::Tex_Create(void) {
    long v1;
    long v2;
    v1 = 0;
    v2 = Tex_Get_Size();
    while ((unsigned long)v1 < v2) {
        ((unsigned char *)m_0)[v1] = EXRand(255);
        v1 = v1 + 1;
    }
    GC_DBG(2, "CreateTex");
    DCFlushRange(m_0, v2);
}

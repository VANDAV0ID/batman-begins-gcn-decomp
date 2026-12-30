// @match Get_Bloom_Buf_Size__8gc_bloomUsUsPUl
// 0x802E1B24, 144 bytes: gc_bloom::Get_Bloom_Buf_Size(unsigned short, unsigned short, unsigned long *)
struct gc_bloom;
struct gc_bloom {
    long Get_Bloom_Buf_Size(unsigned short, unsigned short, unsigned long *);
};
extern "C" long GXGetTexBufferSize(long, long, long, long, long);
long gc_bloom::Get_Bloom_Buf_Size(unsigned short a1, unsigned short a2, unsigned long *a3) {
    unsigned short v1;
    unsigned short v2;
    long v3;
    unsigned char v4;
    long v5;
    v1 = a1;
    v2 = a2;
    v3 = 0;
    v4 = 0;
    do {
        v5 = GXGetTexBufferSize(v1, v2, 6, 0, 0);
        if (a3) {
            ((unsigned long *)a3)[v4] = v5;
        }
        v3 = v3 + v5;
        v4 = (unsigned char)(v4 + 1);
        v1 = (unsigned long)v1 >> 1;
        v2 = (unsigned long)v2 >> 1;
    } while (v4 <= 3);
    return v3;
}

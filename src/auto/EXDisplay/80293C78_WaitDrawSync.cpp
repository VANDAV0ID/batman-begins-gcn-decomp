// @match WaitDrawSync__9EXDisplay
// 0x80293C78, 76 bytes: EXDisplay::WaitDrawSync(void)
struct EXDisplay;
struct S_o0_24;
template <class T> inline T *Sub(char *p, long n) { return (T *)(p + n); }
struct EXDisplay {
    void WaitDrawSync(void);
};
long GC_GX_Flush_After_Compact(void);
extern "C" char Opt_TexObj[];
void EXDisplay::WaitDrawSync(void) {
    unsigned short v1;
    S_o0_24 *v2;
    long v3;
    GC_GX_Flush_After_Compact();
    v1 = 0;
    v2 = Sub<S_o0_24>((char *)Opt_TexObj, 36);
    do {
        v3 = v1 * 36;
        v1 = (unsigned short)(v1 + 1);
        *(unsigned long *)((char *)v2 + v3) = 0;
    } while (v1 <= 511);
}

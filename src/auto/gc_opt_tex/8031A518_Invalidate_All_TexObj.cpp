// @match Invalidate_All_TexObj__10gc_opt_tex
// 0x8031A518, 40 bytes: gc_opt_tex::Invalidate_All_TexObj(void)
struct gc_opt_tex;
struct gc_opt_tex {
    void Invalidate_All_TexObj(void);
};
void gc_opt_tex::Invalidate_All_TexObj(void) {
    char *v1;
    unsigned short v2;
    long v3;
    v1 = (char *)this + 36;
    v2 = 0;
    do {
        v3 = v2 * 36;
        v2 = (unsigned short)(v2 + 1);
        *(unsigned long *)(v1 + v3) = 0;
    } while (v2 <= 511);
}

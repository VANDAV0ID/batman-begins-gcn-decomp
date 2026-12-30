// @match DeleteSprite2DData__9EXBaseWnd
// 0x80289800, 132 bytes: EXBaseWnd::DeleteSprite2DData(void)
struct EXBaseWnd;
struct S_o0_C0;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXBaseWnd {
    void DeleteSprite2DData(void);
};
template <> struct EXDataArray<void *, void *> {
    void Empty(signed char);
};
struct S_o0_C0 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
void EXFree(void *);
void EXBaseWnd::DeleteSprite2DData(void) {
    long v1;
    unsigned long v3;
    v1 = 0;
    while ((unsigned long)v1 < Obj((S_o0_C0 *)((char *)this + 192))->m_8) {
        v3 = At(Obj((S_o0_C0 *)((char *)this + 192))->m_C, v1);
        if (v3) {
            EXFree((void *)v3);
        }
        At(Obj((S_o0_C0 *)((char *)this + 192))->m_C, v1) = 0;
        v1 = v1 + 1;
    }
    ((EXDataArray<void *, void *> *)((char *)this + 192))->Empty(1);
}

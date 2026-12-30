// @match ItemHandle__11EXDebugTreePc
// 0x801CD658, 220 bytes: EXDebugTree::ItemHandle(char *)
struct EXDebugTree;
struct S_o0_14;
struct S_v3;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXDebugTree {
    long ItemHandle(char *);
};
struct S_o0_14 {
    char pad_0[0x8];
    unsigned long m_8;
    S_v3 *m_C;
};
struct S_v3 {
    char pad_0[0x14];
    unsigned long m_14;
    char pad_18[0x10];
};
extern "C" int strcmp(const char *, const char *);
long EXDebugTree::ItemHandle(char *a1) {
    long v1;
    S_v3 *v3;
    long v4;
    v1 = 1;
    while (v1 < (long)Obj((S_o0_14 *)((char *)this + 20))->m_8) {
        v3 = &At(Obj((S_o0_14 *)((char *)this + 20))->m_C, v1);
        if ((long)v3->m_14 == (long)a1 && strcmp((const char *)a1, (const char *)((char *)v3 + 24)) == 0) {
            goto L8;
        }
        v1 = v1 + 1;
    }
    v1 = 1;
    if (v1 >= (long)Obj((S_o0_14 *)((char *)this + 20))->m_8) {
        goto L10;
    }
    v4 = 40;
    do {
        if (strcmp((const char *)a1, (const char *)((char *)Obj((S_o0_14 *)((char *)this + 20))->m_C + v4 + 24)) == 0) {
L8:;
            return v1;
        }
        v1 = v1 + 1;
        v4 = v4 + 40;
    } while (v1 < (long)Obj((S_o0_14 *)((char *)this + 20))->m_8);
L10:;
    return 0;
}

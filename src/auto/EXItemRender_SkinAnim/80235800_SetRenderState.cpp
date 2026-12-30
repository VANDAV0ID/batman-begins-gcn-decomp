// @match SetRenderState__21EXItemRender_SkinAnimUlSc
// 0x80235800, 160 bytes: EXItemRender_SkinAnim::SetRenderState(unsigned long, signed char)
struct EXItemRender_SkinAnim;
struct S_o0_130;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<unsigned long, unsigned long> {
    void RemoveAt(int, int);
    void Add(unsigned long, int);
};
struct EXItemRender_SkinAnim {
    void SetRenderState(unsigned long, signed char);
    void SetUpdateNoRender(void);
};
struct S_o0_130 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
void EXItemRender_SkinAnim::SetRenderState(unsigned long a1, signed char a2) {
    long v1;
    v1 = 0;
    while (v1 < (long)Obj((S_o0_130 *)((char *)this + 304))->m_8) {
        if (At(Obj((S_o0_130 *)((char *)this + 304))->m_C, v1) == a1) {
            if (a2 == 0) {
                return;
            }
            ((EXDataArray<unsigned long, unsigned long> *)Obj((S_o0_130 *)((char *)this + 304)))->RemoveAt(v1, 1);
            SetUpdateNoRender();
            return;
        }
        v1 = v1 + 1;
    }
    if (a2) {
        return;
    }
    ((EXDataArray<unsigned long, unsigned long> *)((char *)this + 304))->Add(a1, 1);
    SetUpdateNoRender();
}

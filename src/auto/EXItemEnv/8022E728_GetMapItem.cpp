// @match GetMapItem__C9EXItemEnvR8EXVector
// 0x8022E728, 164 bytes: EXItemEnv::GetMapItem(EXVector &) const
struct EXItemEnv;
struct EXMaths;
struct EXVector;
struct MXBoundsBox;
struct S_o0_10;
struct S_o0_10_C;
template <class T> inline T *Obj(T *p) { return p; }
struct EXMaths {
    struct vec_xyzw;
    struct vec_xyzw;
};
struct EXItemEnv {
    unsigned long GetMapItem(EXVector &) const;
};
struct MXBoundsBox {
    long _Intersect(EXMaths::vec_xyzw &, float) const;
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    S_o0_10_C *m_C;
};
struct S_o0_10_C {
    unsigned long m_0;
};
unsigned long EXItemEnv::GetMapItem(EXVector &a1) const {
    unsigned long v1;
    long v2;
    unsigned long v4;
    v1 = Obj((S_o0_10 *)((char *)this + 16))->m_8;
    if (v1 == 0) {
        return 0;
    }
    if ((long)v1 > 1) {
        v2 = 1;
        while (v2 < (long)v1) {
            v4 = ((unsigned long *)Obj((S_o0_10 *)((char *)this + 16))->m_C)[v2];
            if ((signed char)((MXBoundsBox *)(v4 + 48))->_Intersect(*(EXMaths::vec_xyzw *)&a1, 0.0f)) {
                return v4;
            }
            v2 = v2 + 1;
        }
    }
    return Obj((S_o0_10 *)((char *)this + 16))->m_C->m_0;
}

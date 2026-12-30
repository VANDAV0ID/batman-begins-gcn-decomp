// @match BreakRope__17XItemPhysics_Rope
// 0x800B5908, 276 bytes: XItemPhysics_Rope::BreakRope(void)
struct S_XItemPhysics_Rope_208;
struct S_i0;
struct S_o0_230;
struct S_v10;
struct S_v2;
struct S_v8;
struct XItemPhysics_Rope;
struct XObjectives;
inline unsigned long Hash42(unsigned long h) { if ((h & 0xFFFF0000) == 0x42000000 && (h & 0xFFFF)) return h; return 0; }
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct S_XItemPhysics_Rope_208 {
    char pad_0[0x154];
    unsigned long m_154;
};
struct S_i0 {
    char pad_0[0x30];
    unsigned char m_30;
    char pad_31[0x127];
};
struct S_o0_230 {
    char pad_0[0x8];
    unsigned long m_8;
    S_v8 *m_C;
};
struct S_v10 {
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x120];
};
struct S_v2 {
    char pad_0[0x80];
    unsigned long m_80;
};
struct S_v8 {
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x120];
};
struct XItemPhysics_Rope {
    void BreakRope(void);
    char pad_0[0x208];
    S_XItemPhysics_Rope_208 *m_208;
    char pad_20C[0x21];
    unsigned char m_22D;
};
struct XObjectives {
    long SetObjective(unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
void XItemPhysics_Rope::BreakRope(void) {
    S_v2 *v2;
    long v6;
    S_v8 *v8;
    unsigned long v9;
    S_v10 *v10;
    m_22D = 1;
    v2 = (S_v2 *)m_208->m_154;
    if (Hash42(v2->m_80)) {
        gPlayerObjectives.SetObjective(Hash42(v2->m_80), 1);
    }
    v6 = 0;
    while (v6 < (long)Obj((S_o0_230 *)((char *)this + 560))->m_8) {
        v8 = &At(Obj((S_o0_230 *)((char *)this + 560))->m_C, v6);
        v9 = v8->m_34;
        if ((v9 & 4)) {
            v8->m_34 = v9 & -5;
            v10 = &At((S_v10 *)Obj((S_o0_230 *)((char *)this + 560))->m_C, v6);
            v10->m_34 |= 1;
            At((S_i0 *)Obj((S_o0_230 *)((char *)this + 560))->m_C, v6).m_30 = 0;
        }
        v6 = v6 + 1;
    }
}

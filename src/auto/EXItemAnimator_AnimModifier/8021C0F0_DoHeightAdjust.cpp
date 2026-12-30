// @match DoHeightAdjust__27EXItemAnimator_AnimModifier
// 0x8021C0F0, 164 bytes: EXItemAnimator_AnimModifier::DoHeightAdjust(void)
struct EXHeightAdjuster;
struct EXItemAnimator_Anim;
struct EXItemAnimator_AnimModifier;
struct S_a5;
struct S_i0;
struct S_o0_190;
struct S_v5;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
struct EXHeightAdjuster {
    float Update(EXItemAnimator_Anim *, float);
};
struct EXItemAnimator_AnimModifier {
    void DoHeightAdjust(void);
    char pad_0[0x1C4];
    unsigned long m_1C4;
};
struct S_a5 {
    float m_0;
    char pad_4[0xC4];
};
struct S_i0 {
    char pad_0[0xB4];
    float m_B4;
    char pad_B8[0x10];
};
struct S_o0_190 {
    char pad_0[0x8];
    unsigned long m_8;
    S_i0 *m_C;
};
struct S_v5 {
    float m_0;
};
void EXItemAnimator_AnimModifier::DoHeightAdjust(void) {
    EXHeightAdjuster *v1;
    unsigned long v2;
    float v3;
    float v6;
    float v7;
    long v10;
    long v11;
    v1 = (EXHeightAdjuster *)m_1C4;
    if (v1 == 0) {
        return;
    }
    v2 = Obj((S_o0_190 *)((char *)this + 400))->m_8;
    v3 = 3.4028235e+38f;
    if (v2 == 0) {
        return;
    }
    v10 = 0;
    while (v10 < (long)v2) {
        v6 = ((S_a5 *)((char *)Obj((S_o0_190 *)((char *)this + 400))->m_C + 168))[v10].m_0;
        if (v6 < v3) {
            v3 = v6;
        }
        v10 = v10 + 1;
    }
    v7 = v1->Update((EXItemAnimator_Anim *)this, v3);
    v11 = 0;
    while (v11 < (long)v2) {
        At(Obj((S_o0_190 *)((char *)this + 400))->m_C, v11).m_B4 = v7;
        v11 = v11 + 1;
    }
}

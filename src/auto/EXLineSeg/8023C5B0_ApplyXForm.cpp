// @match ApplyXForm__9EXLineSegR8EXMatrix
// 0x8023C5B0, 200 bytes: EXLineSeg::ApplyXForm(EXMatrix &)
struct EXLineSeg;
struct EXMatrix;
struct EXVector;
struct S_l24;
struct EXVector {
    long m_0[4];
};
struct EXLineSeg {
    void ApplyXForm(EXMatrix &);
    char pad_0[0xC];
    float m_C;
};
struct S_l24 {
    long m_0[4];
};
extern "C" void Mat44T_Mult_Vec4(void *, void *, void *);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMat0(const void *v, const void *m) { EXVec r; Mat44T_Mult_Vec4((void *)m, (void *)v, (void *)&r); return r; }
inline void MulEqM(void *v, const void *m) { *(EXVec *)v = VMat0(v, m); }
inline void Xform_1_0f_0_0f(void *v, const void *m) { ((EXVec *)v)->m_C = 1.0f; MulEqM(v, m); ((EXVec *)v)->m_C = 0.0f; }
void EXLineSeg::ApplyXForm(EXMatrix &a1) {
    Xform_1_0f_0_0f((void *)this, (void *)&a1);
    MulEqM((void *)((char *)this + 16), (void *)&a1);
}

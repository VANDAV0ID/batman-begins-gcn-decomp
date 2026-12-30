// @match OffsetPath__23XItemHandler_ChasingCar
// 0x8013325C, 344 bytes: XItemHandler_ChasingCar::OffsetPath(void)
struct EXMaths;
struct EXVector;
struct S_l40;
struct S_l8;
struct S_res;
struct S_v1;
struct S_v4;
struct XItemHandler_ChasingCar;
template <class M, class V> inline void Rot_set_rotate(M *m, V &v, unsigned char o) { m->set_rotate(v, o); }
template <class M, class V> inline void Rot_set_rotate_quat(M *m, V &v) { m->set_rotate_quat(v); }
template <class M, class V> inline void Rot_set_rotate_axis(M *m, V &v) { m->set_rotate_axis(v); }
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    EXVector(const EXVector &v) { m_0 = v.m_0; m_4 = v.m_4; m_8 = v.m_8; m_C = v.m_C; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXMaths {
    struct mat_44;
    struct vec_xyzw;
    struct mat_44 {
        void set_rotate(EXMaths::vec_xyzw &, unsigned char);
        long m_0[16];
    };
    struct vec_xyzw {
        float m_0;
        float m_4;
        float m_8;
        float m_C;
    };
};
struct S_l40 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x18];
    float m_18;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler_ChasingCar {
    EXVector OffsetPath(void);
    char pad_0[0x548];
    unsigned long m_548;
    char pad_54C[0x50];
    unsigned long m_59C;
    char pad_5A0[0x10];
    float m_5B0;
};
extern "C" void Mat44T_Mult_Vec4(void *, void *, void *);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMat0(const void *v, const void *m) { EXVec r; Mat44T_Mult_Vec4((void *)m, (void *)v, (void *)&r); return r; }
inline void MulEqM(void *v, const void *m) { *(EXVec *)v = VMat0(v, m); }
EXVector XItemHandler_ChasingCar::OffsetPath(void) {
    S_v1 *v1;
    unsigned long v2;
    float v3;
    v1 = (S_v1 *)m_548;
    if (v1) {
        v2 = m_59C;
        if (v2 != 0 && v2 != 2) {
            goto L4;
        }
    }
    return EXVector(0.0f, 0.0f, 0.0f, 0.0f);
L4:;
    v3 = m_5B0 + 2.0f;
    if (v3 < 4.0f) {
        v3 = 4.0f;
    }
    if (v2 == 3) {
        v3 = -v3;
    }
    EXVector l8(v3, 0.0f, 0.0f, 0.0f);
    EXMaths::vec_xyzw l24;
    EXVector l40;
    EXMaths::mat_44 l56;
    l40 = *(EXVector *)((char *)v1 + 24);
    *(EXVector *)&l24 = l40;
    Rot_set_rotate(&l56, l24, 4);
    MulEqM((void *)&l8, (void *)&l56);
    return l8;
}

// @match GetDatumPos__12XItemHandlerR8EXVectorN21
// 0x80150664, 264 bytes: XItemHandler::GetDatumPos(EXVector &, EXVector &, EXVector &)
struct EXMaths;
struct EXVector;
struct S_l104;
struct S_l72;
struct S_res;
struct XItemHandler;
template <class T> inline T *Obj(T *p) { return p; }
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
    struct vec_xyzw;
};
struct S_l104 {
    long m_0[4];
};
struct S_l72 {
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
struct XItemHandler {
    static EXVector GetDatumPos(EXVector &, EXVector &, EXVector &);
};
extern "C" void Mat44T_Mult_Vec4(void *, void *, void *);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMat0(const void *v, const void *m) { EXVec r; Mat44T_Mult_Vec4((void *)m, (void *)v, (void *)&r); return r; }
inline EXVector VMat(const void *v, const void *m) { EXVec r = VMat0(v, m); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
inline EXVec VAdd0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 + b.m_0, a.m_4 + b.m_4, a.m_8 + b.m_8, a.m_C + b.m_C); return r; }
inline EXVector VAdd(const EXVector &a, const EXVector &b) { EXVec r = VAdd0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemHandler::GetDatumPos(EXVector &a1, EXVector &a2, EXVector &a3) {
    EXMaths::mat_44 l8;
    Obj(&l8)->set_rotate(*(EXMaths::vec_xyzw *)&a2, 4);
    return VAdd(a3, VMat((void *)&a1, (void *)&l8));
}

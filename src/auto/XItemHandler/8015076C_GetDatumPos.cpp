// @match GetDatumPos__12XItemHandlerR8EXVectorT1
// 0x8015076C, 148 bytes: XItemHandler::GetDatumPos(EXVector &, EXVector &)
struct EXMaths;
struct EXVector;
struct S_l88;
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
struct S_l88 {
    long m_0[4];
};
struct S_res {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct XItemHandler {
    EXVector GetDatumPos(EXVector &, EXVector &);
};
extern "C" void Mat44T_Mult_Vec4(void *, void *, void *);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline EXVec VMat0(const void *v, const void *m) { EXVec r; Mat44T_Mult_Vec4((void *)m, (void *)v, (void *)&r); return r; }
inline EXVector VMat(const void *v, const void *m) { EXVec r = VMat0(v, m); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
EXVector XItemHandler::GetDatumPos(EXVector &a1, EXVector &a2) {
    EXMaths::mat_44 l8;
    Obj(&l8)->set_rotate(*(EXMaths::vec_xyzw *)&a2, 4);
    return VMat((void *)&a1, (void *)&l8);
}

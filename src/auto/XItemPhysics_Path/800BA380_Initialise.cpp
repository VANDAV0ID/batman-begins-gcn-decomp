// @match Initialise__17XItemPhysics_Path
// 0x800BA380, 148 bytes: XItemPhysics_Path::Initialise(void)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct S_v7;
struct S_v8;
struct XItemPhysics_Path;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v7 {
    char pad_0[0xE0];
    float m_E0;
};
struct S_v8 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XItemPhysics_Path {
    long Initialise(void);
    unsigned long m_0;
    char pad_4[0x44];
    float m_48;
    char pad_4C[0xC];
    float m_58;
    char pad_5C[0x7C];
    float m_D8;
    char pad_DC[0xC];
    float m_E8;
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
long XItemPhysics_Path::Initialise(void) {
    S_v5 *v5;
    S_v7 *v7;
    ZeroV(*(EXVector *)((char *)this + 216));
    ZeroV(*(EXVector *)((char *)this + 232));
    v5 = (S_v5 *)m_0;
    *(EXVector *)((char *)this + 72) = *(EXVector *)((char *)v5 + 208);
    v7 = (S_v7 *)m_0;
    *(EXVector *)((char *)this + 88) = *(EXVector *)((char *)v7 + 224);
    return 1;
}

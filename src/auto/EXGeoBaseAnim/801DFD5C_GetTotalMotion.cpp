// @match GetTotalMotion__C13EXGeoBaseAnimR12EXMotionData
// 0x801DFD5C, 116 bytes: EXGeoBaseAnim::GetTotalMotion(EXMotionData &) const
struct EXGeoBaseAnim;
struct EXMotionData;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v2;
struct S_v3;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXGeoBaseAnim {
    void GetTotalMotion(EXMotionData &) const;
    char pad_0[0x70];
    float m_70;
    char pad_74[0xC];
    float m_80;
};
struct EXMotionData {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    float m_10;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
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
void EXGeoBaseAnim::GetTotalMotion(EXMotionData &a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 128);
    EXVector l8(m_80, v1->m_4, v1->m_8, 0.0f);
    (*(EXVector *)&a1).Set(l8.m_0, v1->m_4, v1->m_8, 0.0f);
    *(EXVector *)((char *)&a1 + 16) = *(EXVector *)((char *)this + 112);
}

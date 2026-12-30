// @match GameScriptCMD_GetDistanceToSpawnPoint__8XTrigger
// 0x80180538, 280 bytes: XTrigger::GameScriptCMD_GetDistanceToSpawnPoint(void)
struct EXVector;
struct S_v1;
struct S_v2;
struct S_v3;
struct XTrigger;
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
struct S_v1 {
    char pad_0[0xD0];
    float m_D0;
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
struct XTrigger {
    long GameScriptCMD_GetDistanceToSpawnPoint(void);
    char pad_0[0x10];
    float m_10;
    char pad_14[0xF0];
    unsigned long m_104;
};
float GCSqrtf(float);
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
long XTrigger::GameScriptCMD_GetDistanceToSpawnPoint(void) {
    S_v1 *v1;
    float v5;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return 0;
    }
    v5 = GCSqrtf(Len2(VSub(*(EXVector *)((char *)v1 + 208), *(EXVector *)((char *)this + 16)))) * 1e+02f;
    if (v5 >= 2147483648.0) {
        return (long)(v5 - 2147483648.0) ^ 0x80000000;
    }
    return (long)v5;
    return (long)(v5 - 2147483648.0) ^ 0x80000000;
}

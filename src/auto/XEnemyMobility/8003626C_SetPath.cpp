// @match SetPath__14XEnemyMobilityUlUl
// 0x8003626C, 164 bytes: XEnemyMobility::SetPath(unsigned long, unsigned long)
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v6;
struct S_v7;
struct XEnemyMobility;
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
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v1 {
    char pad_0[0x4C];
    unsigned long m_4C;
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
};
struct S_v7 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XEnemyMobility {
    void SetPath(unsigned long, unsigned long);
    long GetPath(void);
    char pad_0[0x18];
    float m_18;
    char pad_1C[0xDC];
    unsigned long m_F8;
    unsigned long m_FC;
    unsigned long m_100;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
void XEnemyMobility::SetPath(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    long v3;
    long v5;
    S_v6 *v6;
    m_F8 = a1;
    v1 = (S_v1 *)GetPath();
    v3 = (long)RelGet((char *)v1 + 76);
    v5 = a2 * 40;
    v6 = (S_v6 *)(v3 + v5);
    if (v6 == 0) {
        return;
    }
    m_FC = a2;
    m_100 = -1;
    *(EXVector *)((char *)this + 24) = EXVector(*(float *)(v3 + v5), v6->m_4, v6->m_8, 0.0f);
}

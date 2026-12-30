// @match GetLightFlareData__C8EXGeoMapUlR14EXGeoFlareData
// 0x801EF0AC, 224 bytes: EXGeoMap::GetLightFlareData(unsigned long, EXGeoFlareData &) const
struct EXGeoFlareData;
struct EXGeoLight;
struct EXGeoMap;
struct EXVector;
struct S_l8;
struct S_v6;
struct S_v9;
template <class T0> struct EXGeoNodeArray;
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
struct EXGeoFlareData {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
    unsigned long m_14;
};
struct EXGeoMap {
    long GetLightFlareData(unsigned long, EXGeoFlareData &) const;
    char pad_0[0x14];
    unsigned long m_14;
};
template <> struct EXGeoNodeArray<EXGeoLight> {
    long FindIndex(unsigned long) const;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v6 {
    char pad_0[0x30];
    unsigned long m_30;
};
struct S_v9 {
    float m_0;
    float m_4;
    float m_8;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
long EXGeoMap::GetLightFlareData(unsigned long a1, EXGeoFlareData &a2) const {
    long v1;
    long v5;
    S_v6 *v6;
    char *v8;
    S_v9 *v9;
    long v11;
    unsigned long v13;
    v1 = ((EXGeoNodeArray<EXGeoLight> *)((char *)this + 16))->FindIndex(a1);
    if (v1 >= 0) {
        v6 = (S_v6 *)(RelGet((char *)this + 20) + v1 * 52);
        v8 = (char *)v6 + 48;
        v5 = (long)RelGet(v8);
        if (v5) {
            goto L7;
        }
    }
    return 0;
L7:;
    v9 = (S_v9 *)((char *)v6 + 4);
    v11 = 0;
    *(EXVector *)&a2 = EXVector(v9->m_0, v9->m_4, v9->m_8, 0.0f);
    v13 = v6->m_30;
    if (v13) {
        v11 = (long)(v8 + v13);
    }
    a2.m_14 = v11;
    return 1;
}

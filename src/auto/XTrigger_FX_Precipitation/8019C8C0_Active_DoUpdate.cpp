// @match Active_DoUpdate__25XTrigger_FX_Precipitation
// 0x8019C8C0, 264 bytes: XTrigger_FX_Precipitation::Active_DoUpdate(void)
struct EXVector;
struct S_gpPrecipItem;
struct S_v2;
struct S_v3;
struct S_v4;
struct XItemHandler_Precipitation;
struct XTrigger;
struct XTrigger_FX_Precipitation;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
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
struct S_gpPrecipItem {
    char pad_0[0x14C];
    XItemHandler_Precipitation *m_14C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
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
struct XItemHandler_Precipitation {
    void AddTrigger(XTrigger *, signed char);
};
struct XTrigger_FX_Precipitation {
    long Active_DoUpdate(void);
    char pad_0[0x10];
    float m_10;
    char pad_14[0x50];
    unsigned long m_64;
    char pad_68[0x10];
    float m_78;
};
extern "C" unsigned long gpCameraItem;
extern "C" S_gpPrecipItem *gpPrecipItem;
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
long XTrigger_FX_Precipitation::Active_DoUpdate(void) {
    S_v2 *v2;
    if (IsSet(m_64, 1) == 0) {
        v2 = (S_v2 *)gpCameraItem;
        if (!(Len2(VSub(*(EXVector *)((char *)this + 16), *(EXVector *)((char *)v2 + 208))) > m_78)) {
            gpPrecipItem->m_14C->AddTrigger((XTrigger *)this, 1);
            return 3;
        }
    }
    return 1;
}

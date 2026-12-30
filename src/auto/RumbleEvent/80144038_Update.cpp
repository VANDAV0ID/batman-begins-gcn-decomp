// @match Update__11RumbleEvent
// 0x80144038, 436 bytes: RumbleEvent::Update(void)
struct EXBaseApp;
struct EXDList;
struct EXDListItem;
struct EXVector;
struct RumbleEvent;
struct S_l8;
struct S_v2;
struct S_v3;
struct S_v4;
struct S_v5;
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
struct EXBaseApp {
    static float m_RenderFrameScale;
    static float m_FrameLength;
};
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct RumbleEvent {
    long Update(void);
    unsigned long m_0;
    float m_4;
    float m_8;
    char pad_C[0x4];
    float m_10;
    float m_14;
    float m_18;
    float m_1C;
    unsigned char m_20;
    unsigned char m_21;
    unsigned char m_22;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_v2 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v3 {
    char pad_0[0xD0];
    float m_D0;
};
struct S_v4 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct S_v5 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
extern "C" unsigned long gpPlayerItem;
float GCSqrtf(float);
extern "C" char gTheItemEnv[];
struct EXVec { float m_0, m_4, m_8, m_C; EXVec(void) {} EXVec(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; } };
inline float Len2(const EXVector &a) { return a.m_0 * a.m_0 + a.m_4 * a.m_4 + a.m_8 * a.m_8; }
inline EXVec VSub0(const EXVector &a, const EXVector &b) { EXVec r(a.m_0 - b.m_0, a.m_4 - b.m_4, a.m_8 - b.m_8, a.m_C - b.m_C); return r; }
inline EXVector VSub(const EXVector &a, const EXVector &b) { EXVec r = VSub0(a, b); return EXVector(r.m_0, r.m_4, r.m_8, r.m_C); }
long RumbleEvent::Update(void) {
    EXDListItem *v1;
    S_v2 *v2;
    S_v3 *v3;
    float v8;
    float v10;
    v1 = (EXDListItem *)m_0;
    if (v1) {
        if (((EXDList *)*(unsigned long *)(gTheItemEnv + 144))->IsMember(v1) == 0) {
            goto L4;
        }
        v2 = (S_v2 *)m_0;
        v3 = (S_v3 *)gpPlayerItem;
        m_18 = GCSqrtf(Len2(VSub(*(EXVector *)((char *)v2 + 208), *(EXVector *)((char *)v3 + 208)))) * 1e+01f;
        goto L5;
    }
    if (m_22 == 0) {
L4:;
        return 0;
    }
L5:;
    if (m_18 > m_10) {
        m_21 = 0;
    } else {
        m_21 = 1;
    }
    m_14 -= EXBaseApp::m_FrameLength * EXBaseApp::m_RenderFrameScale;
    if (m_20 == 0) {
        v8 = m_4;
        if (!(v8 < m_8)) {
            goto L13;
        }
        m_4 = v8 + m_1C;
    } else {
        v10 = m_4;
        if (!(v10 > m_8)) {
            goto L13;
        }
        m_4 = v10 - m_1C;
    }
L13:;
    if (m_14 <= 0.0f) {
        return 0;
    }
    return 1;
}

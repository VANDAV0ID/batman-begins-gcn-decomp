// @match SetSpeechInformation__11XTextHudObjScP8EXVectorP5XItem
// 0x8005A8AC, 128 bytes: XTextHudObj::SetSpeechInformation(signed char, EXVector *, XItem *)
struct EXVector;
struct S_v1;
struct S_v2;
struct XItem;
struct XTextHudObj;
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
struct XTextHudObj {
    void SetSpeechInformation(signed char, EXVector *, XItem *);
    char pad_0[0x1];
    unsigned char m_1;
    char pad_2[0x6];
    float m_8;
    char pad_C[0xC];
    XItem *m_18;
};
inline void ZeroV(EXVector &a) { a.m_0 = a.m_4 = a.m_8 = a.m_C = 0.0f; }
void XTextHudObj::SetSpeechInformation(signed char a1, EXVector *a2, XItem *a3) {
    m_1 = a1;
    if (a1 != 0 && a2 != 0) {
        *(EXVector *)((char *)this + 8) = *a2;
    } else {
        ZeroV(*(EXVector *)((char *)this + 8));
    }
    if (m_1 != 0 && a3 != 0) {
        m_18 = a3;
        return;
    }
    m_18 = 0;
}

// @match InitialiseEffect__13XETPlaySpeechPP13XEffectEntityPvl
// 0x8007F5A4, 188 bytes: XETPlaySpeech::InitialiseEffect(XEffectEntity **, void *, long)
struct EXVector;
struct S_mcopy8;
struct S_v1;
struct S_v2;
struct S_v4;
struct XETPlaySpeech;
struct XEffectEntity;
struct XEffectorBase;
struct XSpeech;
struct EXVector {
    void Set(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    EXVector &operator=(const EXVector &v) { Set(v.m_0, v.m_4, v.m_8, v.m_C); return *this; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct S_mcopy8 {
    void operator=(const S_mcopy8 &v) { m_0 = v.m_0; m_4 = v.m_4; }
    long m_0;
    long m_4;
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
struct S_v4 {
    char pad_0[0x38];
    float m_38;
};
struct XETPlaySpeech {
    void InitialiseEffect(XEffectEntity **, void *, long);
    char pad_0[0xC];
    unsigned long m_C;
    char pad_10[0x4];
    unsigned long m_14;
    char pad_18[0x8];
    float m_20;
    char pad_24[0xC];
    unsigned long m_30;
    unsigned char m_34;
};
struct XEffectorBase {
    long InitialiseEffect(XEffectEntity **, void *, long);
};
struct XSpeech {
    float GetSpeechLength(unsigned long);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
void XETPlaySpeech::InitialiseEffect(XEffectEntity **a1, void *a2, long a3) {
    S_v1 *v1;
    unsigned long v3;
    S_v4 *v4;
    if (a2) {
        v1 = (S_v1 *)((char *)a2 + 8);
        *(S_mcopy8 *)((char *)this + 20) = *(S_mcopy8 *)a2;
        (*(EXVector *)((char *)this + 32)).Set(*(float *)((char *)a2 + 8), v1->m_4, v1->m_8, v1->m_C);
        v3 = m_14;
        m_30 = *(unsigned long *)((char *)a2 + 24);
        m_34 = *(unsigned char *)((char *)a2 + 28);
        if (v3) {
            v4 = (S_v4 *)m_C;
            if (v4) {
                v4->m_38 = gSpeech.GetSpeechLength(v3);
            }
        }
    }
    ((XEffectorBase *)this)->InitialiseEffect(a1, a2, a3);
}

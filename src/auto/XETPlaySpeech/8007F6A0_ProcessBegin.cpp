// @match ProcessBegin__13XETPlaySpeech
// 0x8007F6A0, 260 bytes: XETPlaySpeech::ProcessBegin(void)
struct EXDList;
struct EXDListItem;
struct EXVector;
struct S_l8;
struct S_v1;
struct XETPlaySpeech;
struct XItem;
struct XSpeech;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct EXDList {
    long IsMember(EXDListItem *) const;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XETPlaySpeech {
    void ProcessBegin(void);
    char pad_0[0x14];
    unsigned long m_14;
    unsigned long m_18;
    unsigned char m_1C;
    char pad_1D[0x3];
    float m_20;
    char pad_24[0xC];
    XItem *m_30;
    unsigned char m_34;
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, EXVector, unsigned long, signed char);
    void StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
extern "C" char gTheItemEnv[];
void XETPlaySpeech::ProcessBegin(void) {
    S_v1 *v1;
    if (m_14 == 0) {
        return;
    }
    if (m_1C) {
        return;
    }
    if (m_34) {
        if (m_30 == 0) {
            v1 = (S_v1 *)((char *)this + 32);
            gSpeech.StartSpeech(m_14, 1, m_18, EXVector(m_20, v1->m_4, v1->m_8, v1->m_C), 100, 0);
            goto L8;
        }
        if (((EXDList *)*(unsigned long *)(gTheItemEnv + 144))->IsMember((EXDListItem *)m_30) == 0) {
            goto L8;
        }
        gSpeech.StartSpeech(m_14, 1, m_18, m_30, 100);
    } else {
        gSpeech.StartSpeech(m_14, 1, m_18, 100);
    }
L8:;
    m_1C = 1;
}

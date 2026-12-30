// @match User24__21XGameSideInstructionsP14EXFinalCompileP15XGameScriptMain
// 0x8013FA54, 240 bytes: XGameSideInstructions::User24(EXFinalCompile *, XGameScriptMain *)
struct EXFinalCompile;
struct EXVector;
struct S_l8;
struct S_v1;
struct S_v3;
struct XGameScriptMain;
struct XGameSideInstructions;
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
struct EXFinalCompile {
    unsigned char m_0;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v1 {
    char pad_0[0x10];
    float m_10;
    char pad_14[0xF0];
    unsigned long m_104;
};
struct S_v3 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XGameScriptMain {
    char pad_0[0x70];
    unsigned long m_70;
};
struct XGameSideInstructions {
    unsigned char User24(EXFinalCompile *, XGameScriptMain *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, EXVector, unsigned long, signed char);
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
    long m_0[4];
};
extern "C" XSpeech gSpeech;
unsigned char XGameSideInstructions::User24(EXFinalCompile *a1, XGameScriptMain *a2) {
    S_v1 *v1;
    XItem *v2;
    S_v3 *v3;
    if (m_10 == 0) {
        m_10 = 127;
    }
    if (m_14) {
        v1 = (S_v1 *)a2->m_70;
        v2 = (XItem *)v1->m_104;
        if (v2) {
            gSpeech.StartSpeech(m_8, 0, m_C, v2, m_10);
            goto L7;
        }
        v3 = (S_v3 *)((char *)v1 + 16);
        gSpeech.StartSpeech(m_8, 0, m_C, EXVector(v1->m_10, v3->m_4, v3->m_8, v3->m_C), m_10, 0);
    } else {
        gSpeech.StartSpeech(m_8, (signed char)*(unsigned char *)((char *)this + 15), m_10, 100);
    }
L7:;
    return a1->m_0;
}

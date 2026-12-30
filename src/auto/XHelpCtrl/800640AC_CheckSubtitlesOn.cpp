// @match CheckSubtitlesOn__9XHelpCtrlP8STextMesP14XHelpInterfaceSc
// 0x800640AC, 336 bytes: XHelpCtrl::CheckSubtitlesOn(STextMes *, XHelpInterface *, signed char)
struct EXVector;
struct STextMes;
struct S_l8;
struct S_v6;
struct XHelpCtrl;
struct XHelpInterface;
struct XItem;
struct XObjectives;
struct XSpeech;
struct EXVector {
    EXVector(void) {}
    EXVector(float x, float y, float z, float w) { m_0 = x; m_4 = y; m_8 = z; m_C = w; }
    float m_0;
    float m_4;
    float m_8;
    float m_C;
};
struct STextMes {
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_l8 {
    float m_0;
    float m_4;
    float m_8;
    float m_C;
    char pad_10[0x4];
};
struct S_v6 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XHelpCtrl {
    signed char CheckSubtitlesOn(STextMes *, XHelpInterface *, signed char);
    char pad_0[0x68];
    unsigned long m_68;
};
struct XHelpInterface {
    char pad_0[0x4];
    unsigned char m_4;
    char pad_5[0x3];
    float m_8;
    char pad_C[0xC];
    unsigned long m_18;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
    long m_0[4];
};
struct XSpeech {
    void StartSpeech(unsigned long, signed char, unsigned long, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, XItem *, unsigned long);
    void StartSpeech(unsigned long, signed char, unsigned long, EXVector, unsigned long, signed char);
    long m_0[4];
};
extern "C" XObjectives gPlayerObjectives;
extern "C" XSpeech gSpeech;
signed char XHelpCtrl::CheckSubtitlesOn(STextMes *a1, XHelpInterface *a2, signed char a3) {
    signed char v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    XItem *v5;
    S_v6 *v6;
    if (a1 == 0) {
        return 1;
    }
    v1 = (signed char)gPlayerObjectives.GetObjectiveValue(0x4200056B, 0);
    if (a3) {
        v1 = 1;
    }
    v2 = a1->m_8;
    if (v2 == -1 || v2 == 0) {
        v3 = m_68 & -3;
    } else {
        v3 = m_68 | 2;
    }
    m_68 = v3;
    v4 = a1->m_8;
    if ((v4 != 0 && v4 != -1) && v1 == 0) {
        if (a2 == 0 || a2->m_4 == 0) {
            gSpeech.StartSpeech(v4, 1, 0, 100);
        } else {
            v5 = (XItem *)a2->m_18;
            if (v5) {
                gSpeech.StartSpeech(v4, 1, 0, v5, 100);
            } else {
                v6 = (S_v6 *)((char *)a2 + 8);
                gSpeech.StartSpeech(v4, 1, 0, EXVector(a2->m_8, v6->m_4, v6->m_8, v6->m_C), 100, 0);
            }
        }
    }
    return v1;
}

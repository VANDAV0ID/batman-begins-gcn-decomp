// @match PrintMessage__12XCtrlComPartUlR8STextMes
// 0x80072F18, 204 bytes: XCtrlComPart::PrintMessage(unsigned long, STextMes &)
struct STextMes;
struct XCtrlBase;
struct XCtrlComPart;
struct XSpeech;
struct STextMes {
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
struct XCtrlBase {
    void ClearCtrlFlag(long);
};
struct XCtrlComPart {
    void PrintMessage(unsigned long, STextMes &);
    void ReInitialise(void);
    long FormatString(unsigned short *);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x28];
    float m_94;
    char pad_98[0x4];
    float m_9C;
    unsigned long m_A0;
    unsigned long m_A4;
    unsigned long m_A8;
};
struct XSpeech {
    float GetSpeechLength(unsigned long);
};
extern "C" char gSpeech[];
void XCtrlComPart::PrintMessage(unsigned long a1, STextMes &a2) {
    unsigned long v1;
    float v2;
    if (m_68) {
        ReInitialise();
    }
    if (FormatString((unsigned short *)a2.m_0) == 0) {
        ReInitialise();
        return;
    }
    v1 = a2.m_8;
    if (v1 != 0 && v1 != -1) {
        v2 = ((XSpeech *)gSpeech)->GetSpeechLength(v1);
        m_9C = v2;
        if (!(v2 <= 0.0f)) {
            goto L8;
        }
    }
    m_9C = 3.0f;
L8:;
    m_68 = a1;
    m_94 = m_9C;
    m_A4 = m_A8;
    m_A0 = 2;
    ((XCtrlBase *)this)->ClearCtrlFlag(0);
}

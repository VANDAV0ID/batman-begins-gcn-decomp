// @match _._13XETPlaySpeech
// 0x8007F4F4, 156 bytes: XETPlaySpeech::~XETPlaySpeech(void)
struct S_XETPlaySpeech_C;
struct S_v1;
struct XETPlaySpeech;
struct XEffectorBase;
struct XSpeech;
struct S_XETPlaySpeech_C {
    char pad_0[0x35];
    unsigned char m_35;
};
struct S_v1 {
    char pad_0[0x38];
    float m_38;
};
struct XSpeech {
    void StopSpeech(unsigned long);
    long m_0[4];
};
struct XEffectorBase {
    ~XEffectorBase(void);
    char pad_0[0xC];
    S_XETPlaySpeech_C *m_C;
    virtual void vf_008(void);
};
struct XETPlaySpeech : XEffectorBase {
    ~XETPlaySpeech(void);
    virtual void vf_00C(void);
    unsigned long m_14;
    char pad_18[0x4];
    unsigned char m_1C;
};
extern "C" XSpeech gSpeech;
XETPlaySpeech::~XETPlaySpeech(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_C;
    if (v1) {
        v1->m_38 = 0.0f;
        if (m_1C != 0 && m_C->m_35 != 0) {
            gSpeech.StopSpeech(m_14);
        }
        m_C->m_35 = 0;
    }
    m_1C = 0;
}

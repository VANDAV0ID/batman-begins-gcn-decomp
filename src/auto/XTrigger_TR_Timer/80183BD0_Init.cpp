// @match Init__17XTrigger_TR_TimerP12EXGeoTriggerP8EXGeoMapG7EXMapOnUs
// 0x80183BD0, 244 bytes: XTrigger_TR_Timer::Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short)
struct EXGeoMap;
struct EXGeoTrigger;
struct EXMapOn;
struct S_l8;
struct XTrigger;
struct XTrigger_TR_Timer;
struct EXMapOn {
    unsigned short m_0;
};
struct S_l8 {
    short m_0;
    char pad_2[0xE];
};
struct XTrigger {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
};
struct XTrigger_TR_Timer {
    void Init(EXGeoTrigger *, EXGeoMap *, EXMapOn, unsigned short);
    void ResetTimer(void);
    char pad_0[0x78];
    float m_78;
    char pad_7C[0xC];
    unsigned long m_88;
};
void XTrigger_TR_Timer::Init(EXGeoTrigger *a1, EXGeoMap *a2, EXMapOn a3, unsigned short a4) {
    unsigned long v1;
    long v2;
    double v3;
    float v4;
    unsigned long v5;
    long v6;
    double v7;
    float v8;
    ((XTrigger *)this)->Init(a1, a2, a3, a4);
    v1 = m_88;
    if (v1) {
        v2 = v1 * v1;
        v3 = (double)v2;
        v4 = (float)v3 * 0.01f;
    } else {
        v4 = 0.0f;
    }
    if (v4 != 0.0f) {
        v5 = m_88;
        if (v5) {
            v6 = v5 * v5;
            v7 = (double)v6;
            v8 = (float)v7 * 0.01f;
            goto L8;
        }
        v8 = 0.0f;
    } else {
        v8 = 3.4028235e+38f;
    }
L8:;
    m_78 = v8;
    ResetTimer();
}

// @match DoEvent_GamePadRumble__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80171F0C, 180 bytes: XItemHandler_BaseScript::DoEvent_GamePadRumble(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct Rumble;
struct XItem;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    float m_14;
    float m_18;
    float m_1C;
    float m_20;
    float m_24;
    unsigned long m_28;
};
struct Rumble {
    void AddHighOnly(float, float, XItem *, unsigned char);
    void Add(signed char, float, float, float, float, float, XItem *, unsigned char);
};
struct XItemHandler_BaseScript {
    long DoEvent_GamePadRumble(GEOSCRIPT_EVENT *);
    XItem *m_0;
};
extern "C" Rumble *gpPadRumble;
long XItemHandler_BaseScript::DoEvent_GamePadRumble(GEOSCRIPT_EVENT *a1) {
    long v1;
    float v2;
    v1 = 1;
    if (a1->m_28 == 1) {
        v1 = 0;
    }
    v2 = a1->m_18;
    if (a1->m_14 <= 3e+01f && v2 <= 3e+01f) {
        gpPadRumble->AddHighOnly(a1->m_1C / 1e+02f, a1->m_20, m_0, 0);
    } else {
        gpPadRumble->Add((signed char)v1, a1->m_14, v2, a1->m_1C / 1e+02f, a1->m_20, a1->m_24, m_0, 0);
    }
    return 0;
}

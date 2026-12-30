// @match DoEvent_CutSceneRemoveText__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENTP5XItem
// 0x80174A38, 116 bytes: XItemHandler_BaseScript::DoEvent_CutSceneRemoveText(GEOSCRIPT_EVENT *, XItem *)
struct GEOSCRIPT_EVENT;
struct S_v1;
struct XHelpInterface;
struct XItem;
struct XItemHandler_BaseScript;
struct XSpeech;
struct S_v1 {
    char pad_0[0x18];
    unsigned long m_18;
};
struct XHelpInterface {
    static void ClearHelpWindow(void);
};
struct XItemHandler_BaseScript {
    long DoEvent_CutSceneRemoveText(GEOSCRIPT_EVENT *, XItem *);
    char pad_0[0x534];
    unsigned long m_534;
    unsigned char m_538;
    unsigned char m_539;
};
struct XSpeech {
    void StopSpeech(unsigned long);
    char pad_0[0xB4];
    unsigned long m_B4;
};
extern "C" XSpeech gSpeech;
long XItemHandler_BaseScript::DoEvent_CutSceneRemoveText(GEOSCRIPT_EVENT *a1, XItem *a2) {
    S_v1 *v1;
    v1 = (S_v1 *)m_534;
    if (v1) {
        if (a2) {
            if ((long)a2 != (long)v1->m_18) {
                return 0;
            }
            gSpeech.StopSpeech(gSpeech.m_B4);
        }
        XHelpInterface::ClearHelpWindow();
        m_538 = 1;
    }
    m_539 = 0;
    return 0;
}

// @match DoEvent_ShowAreaText__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80174E64, 40 bytes: XItemHandler_BaseScript::DoEvent_ShowAreaText(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct XHUD;
struct XItemHandler_BaseScript;
struct GEOSCRIPT_EVENT {
    char pad_0[0x14];
    unsigned long m_14;
};
struct XHUD {
    static void AreaText_Show(unsigned long);
};
struct XItemHandler_BaseScript {
    long DoEvent_ShowAreaText(GEOSCRIPT_EVENT *);
};
long XItemHandler_BaseScript::DoEvent_ShowAreaText(GEOSCRIPT_EVENT *a1) {
    XHUD::AreaText_Show(a1->m_14);
    return 0;
}

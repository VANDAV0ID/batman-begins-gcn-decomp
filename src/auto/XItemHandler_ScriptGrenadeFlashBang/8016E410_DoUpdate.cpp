// @match DoUpdate__35XItemHandler_ScriptGrenadeFlashBang
// 0x8016E410, 104 bytes: XItemHandler_ScriptGrenadeFlashBang::DoUpdate(void)
struct XItem;
struct XItemHandler_BaseScript;
struct XItemHandler_ScriptGrenadeFlashBang;
struct XItem {
    char pad_0[0xC];
    short m_C;
};
struct XItemHandler_BaseScript {
    static void CreateScript(XItem *, unsigned long, unsigned long);
};
struct XItemHandler_ScriptGrenadeFlashBang {
    long DoUpdate(void);
    XItem *m_0;
    char pad_4[0x404];
    unsigned char m_408;
};
long XItemHandler_ScriptGrenadeFlashBang::DoUpdate(void) {
    XItem *v1;
    if (m_408 == 0) {
        XItemHandler_BaseScript::CreateScript(m_0, 0x4000D62, 0x1070018);
        v1 = m_0;
        v1->m_C |= 16;
        m_408 = 1;
    }
    return 1;
}

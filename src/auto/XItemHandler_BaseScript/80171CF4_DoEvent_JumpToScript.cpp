// @match DoEvent_JumpToScript__23XItemHandler_BaseScriptP15GEOSCRIPT_EVENT
// 0x80171CF4, 100 bytes: XItemHandler_BaseScript::DoEvent_JumpToScript(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_copy148;
struct XItemHandler_BaseScript;
struct S_copy148 {
    long m_0[37];
};
struct XItemHandler_BaseScript {
    long DoEvent_JumpToScript(GEOSCRIPT_EVENT *);
    char pad_0[0x3E8];
    unsigned char m_3E8;
};
long XItemHandler_BaseScript::DoEvent_JumpToScript(GEOSCRIPT_EVENT *a1) {
    *(S_copy148 *)((char *)this + 1180) = *(S_copy148 *)a1;
    m_3E8 = 1;
    return 0;
}

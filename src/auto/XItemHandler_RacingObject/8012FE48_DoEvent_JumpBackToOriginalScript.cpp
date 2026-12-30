// @match DoEvent_JumpBackToOriginalScript__25XItemHandler_RacingObjectP15GEOSCRIPT_EVENT
// 0x8012FE48, 120 bytes: XItemHandler_RacingObject::DoEvent_JumpBackToOriginalScript(GEOSCRIPT_EVENT *)
struct GEOSCRIPT_EVENT;
struct S_copy148;
struct XItemHandler_RacingObject;
struct S_copy148 {
    long m_0[37];
};
struct XItemHandler_RacingObject {
    long DoEvent_JumpBackToOriginalScript(GEOSCRIPT_EVENT *);
    char pad_0[0x3E8];
    unsigned char m_3E8;
    char pad_3E9[0x15F];
    unsigned long m_548;
};
long XItemHandler_RacingObject::DoEvent_JumpBackToOriginalScript(GEOSCRIPT_EVENT *a1) {
    long v1;
    v1 = 0;
    if (v1 != m_548) {
        m_548 = v1;
    }
    *(S_copy148 *)((char *)this + 1180) = *(S_copy148 *)a1;
    m_3E8 = 1;
    return 0;
}

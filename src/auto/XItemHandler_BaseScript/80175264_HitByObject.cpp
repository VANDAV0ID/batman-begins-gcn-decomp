// @match HitByObject__23XItemHandler_BaseScriptP12XItemHandlerfScScSc
// 0x80175264, 148 bytes: XItemHandler_BaseScript::HitByObject(XItemHandler *, float, signed char, signed char, signed char)
struct S_v2;
struct XItemHandler;
struct XItemHandler_BaseScript;
struct XItemHandler_Hero;
struct S_v2 {
    unsigned long m_0;
};
struct XItemHandler_base {
    char pad_0[0x4];
    virtual long GetRuntimeClass(void);
};
struct XItemHandler : XItemHandler_base {
    char pad_8[0xAF8];
    unsigned long m_B00;
};
struct XItemHandler_BaseScript {
    void HitByObject(XItemHandler *, float, signed char, signed char, signed char);
    char pad_0[0x3F4];
    float m_3F4;
    char pad_3F8[0x8];
    unsigned long m_400;
};
struct XItemHandler_Hero {
    static char classXItemHandler_Hero[];
    void InitAbilityEffect(unsigned long, float);
};
void XItemHandler_BaseScript::HitByObject(XItemHandler *a1, float a2, signed char a3, signed char a4, signed char a5) {
    char *v1;
    S_v2 *v2;
    long v3;
    if (m_400 == 0) {
        return;
    }
    v1 = XItemHandler_Hero::classXItemHandler_Hero;
    v2 = (S_v2 *)a1->GetRuntimeClass();
    do {
        if ((char *)v2 == (char *)v1) {
            v3 = 1;
            goto L6;
        }
        v2 = (S_v2 *)v2->m_0;
    } while (v2);
    v3 = 0;
L6:;
    if (v3) {
        ((XItemHandler_Hero *)a1)->InitAbilityEffect(m_400, m_3F4);
    }
    a1->m_B00 = 0;
}

// @match CreateObject__19XTrigger_CO_Generic
// 0x80197EA8, 184 bytes: XTrigger_CO_Generic::CreateObject(void)
struct EXRuntimeClass;
struct XItemHandler_Context;
struct XTrigger;
struct XTrigger_CO_Generic;
struct XItemHandler_Context {
    static char classXItemHandler_Context[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_CO_Generic {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_CO_Generic::CreateObject(void) {
    unsigned long v1;
    float v2;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_Context::classXItemHandler_Context, 0, 0, 0, 0);
    if (m_104 == 0) {
        return;
    }
    v1 = m_7C;
    if (v1) {
        v2 = (float)(double)(long)v1 * 0.1f;
    } else {
        v2 = 2e+02f;
    }
    if (v2 == 0.0f) {
        return;
    }
    ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
}

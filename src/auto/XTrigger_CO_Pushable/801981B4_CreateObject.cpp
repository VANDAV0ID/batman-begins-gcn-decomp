// @match CreateObject__20XTrigger_CO_Pushable
// 0x801981B4, 216 bytes: XTrigger_CO_Pushable::CreateObject(void)
struct EXRuntimeClass;
struct S_XTrigger_CO_Pushable_104;
struct S_v1;
struct S_v4;
struct XItemHandler_Pushable;
struct XItemPhysics_Pushable;
struct XTrigger;
struct XTrigger_CO_Pushable;
struct S_XTrigger_CO_Pushable_104 {
    char pad_0[0x150];
    unsigned long m_150;
};
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_Pushable *m_14C;
};
struct S_v4 {
    char pad_0[0x4];
    short m_4;
};
struct XItemHandler_Pushable {
    static char classXItemHandler_Pushable[];
    void InitPath(void);
};
struct XItemPhysics_Pushable {
    static char classXItemPhysics_Pushable[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_CO_Pushable {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    S_XTrigger_CO_Pushable_104 *m_104;
};
void XTrigger_CO_Pushable::CreateObject(void) {
    S_v1 *v1;
    unsigned long v2;
    float v3;
    S_v4 *v4;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_Pushable::classXItemHandler_Pushable, (EXRuntimeClass *)XItemPhysics_Pushable::classXItemPhysics_Pushable, 0, 0, 0);
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v1->m_14C->InitPath();
    v2 = m_7C;
    if (v2) {
        v3 = (float)(double)(long)v2 * 0.1f;
    } else {
        v3 = 2e+02f;
    }
    if (v3 != 0.0f) {
        ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
    }
    v4 = (S_v4 *)m_104->m_150;
    v4->m_4 |= 17154;
}

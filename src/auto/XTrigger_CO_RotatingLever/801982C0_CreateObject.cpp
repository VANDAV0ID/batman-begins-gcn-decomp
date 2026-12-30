// @match CreateObject__25XTrigger_CO_RotatingLever
// 0x801982C0, 188 bytes: XTrigger_CO_RotatingLever::CreateObject(void)
struct EXRuntimeClass;
struct XItemHandler_RotatingLever;
struct XItemPhysics;
struct XTrigger;
struct XTrigger_CO_RotatingLever;
struct XItemHandler_RotatingLever {
    static char classXItemHandler_RotatingLever[];
};
struct XItemPhysics {
    static char classXItemPhysics[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_CO_RotatingLever {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_CO_RotatingLever::CreateObject(void) {
    unsigned long v1;
    float v2;
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_RotatingLever::classXItemHandler_RotatingLever, (EXRuntimeClass *)XItemPhysics::classXItemPhysics, 0, 0, 0);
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

// @match CreateObject__18XTrigger_OB_Static
// 0x80190E54, 168 bytes: XTrigger_OB_Static::CreateObject(void)
struct EXRuntimeClass;
struct XItemHandler_Object;
struct XItemPhysics_BaseScript;
struct XTrigger;
struct XTrigger_OB_Static;
struct XItemHandler_Object {
    static char classXItemHandler_Object[];
};
struct XItemPhysics_BaseScript {
    static char classXItemPhysics_BaseScript[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_OB_Static {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_OB_Static::CreateObject(void) {
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_Object::classXItemHandler_Object, (EXRuntimeClass *)XItemPhysics_BaseScript::classXItemPhysics_BaseScript, 0, 0, 0);
    if (m_104 == 0) {
        return;
    }
    if ((float)(double)(long)m_7C * 0.1f == 0.0f) {
        return;
    }
    ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
}

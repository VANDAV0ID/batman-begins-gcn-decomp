// @match CreateObject__16XTrigger_OB_Tilt
// 0x80191F3C, 168 bytes: XTrigger_OB_Tilt::CreateObject(void)
struct EXRuntimeClass;
struct XItemHandler_Tilt;
struct XItemPhysics_Tilt;
struct XTrigger;
struct XTrigger_OB_Tilt;
struct XItemHandler_Tilt {
    static char classXItemHandler_Tilt[];
};
struct XItemPhysics_Tilt {
    static char classXItemPhysics_Tilt[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_OB_Tilt {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_OB_Tilt::CreateObject(void) {
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_Tilt::classXItemHandler_Tilt, (EXRuntimeClass *)XItemPhysics_Tilt::classXItemPhysics_Tilt, 0, 0, 0);
    if (m_104 == 0) {
        return;
    }
    if ((float)(double)(long)m_7C * 0.1f == 0.0f) {
        return;
    }
    ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
}

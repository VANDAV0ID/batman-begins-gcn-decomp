// @match CreateObject__16XTrigger_OB_Door
// 0x801948C4, 168 bytes: XTrigger_OB_Door::CreateObject(void)
struct EXRuntimeClass;
struct XItemHandler_ObjectDoor;
struct XItemPhysics;
struct XTrigger;
struct XTrigger_OB_Door;
struct XItemHandler_ObjectDoor {
    static char classXItemHandler_ObjectDoor[];
};
struct XItemPhysics {
    static char classXItemPhysics[];
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    void SetDistanceFade(float);
};
struct XTrigger_OB_Door {
    void CreateObject(void);
    char pad_0[0x7C];
    unsigned long m_7C;
    char pad_80[0x84];
    unsigned long m_104;
};
void XTrigger_OB_Door::CreateObject(void) {
    ((XTrigger *)this)->CreateTriggerObject((EXRuntimeClass *)XItemHandler_ObjectDoor::classXItemHandler_ObjectDoor, (EXRuntimeClass *)XItemPhysics::classXItemPhysics, 0, 0, 0);
    if (m_104 == 0) {
        return;
    }
    if ((float)(double)(long)m_7C * 0.1f == 0.0f) {
        return;
    }
    ((XTrigger *)this)->SetDistanceFade(3.4028235e+38f);
}

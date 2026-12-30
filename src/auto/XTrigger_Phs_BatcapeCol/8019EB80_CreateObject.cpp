// @match CreateObject__23XTrigger_Phs_BatcapeCol
// 0x8019EB80, 52 bytes: XTrigger_Phs_BatcapeCol::CreateObject(void)
struct EXRuntimeClass;
struct XTrigger;
struct XTrigger_Phs_BatcapeCol;
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
};
struct XTrigger_Phs_BatcapeCol {
    void CreateObject(void);
};
void XTrigger_Phs_BatcapeCol::CreateObject(void) {
    ((XTrigger *)this)->CreateTriggerObject(0, 0, 0, 0, 0);
}

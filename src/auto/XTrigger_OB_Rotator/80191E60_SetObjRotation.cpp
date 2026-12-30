// @match SetObjRotation__19XTrigger_OB_Rotatorf
// 0x80191E60, 48 bytes: XTrigger_OB_Rotator::SetObjRotation(float)
struct S_v1;
struct XItemHandler_Rotator;
struct XTrigger_OB_Rotator;
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_Rotator *m_14C;
};
struct XItemHandler_Rotator {
    void SetObjRotation(float);
};
struct XTrigger_OB_Rotator {
    void SetObjRotation(float);
    char pad_0[0x104];
    unsigned long m_104;
};
void XTrigger_OB_Rotator::SetObjRotation(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v1->m_14C->SetObjRotation(a1);
}

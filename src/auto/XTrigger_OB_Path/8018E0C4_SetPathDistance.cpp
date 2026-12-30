// @match SetPathDistance__16XTrigger_OB_Pathf
// 0x8018E0C4, 48 bytes: XTrigger_OB_Path::SetPathDistance(float)
struct S_v1;
struct XItemHandler_PathTrigger;
struct XTrigger_OB_Path;
struct S_v1 {
    char pad_0[0x14C];
    XItemHandler_PathTrigger *m_14C;
};
struct XItemHandler_PathTrigger {
    void SetPathDistance(float);
};
struct XTrigger_OB_Path {
    void SetPathDistance(float);
    char pad_0[0x104];
    unsigned long m_104;
};
void XTrigger_OB_Path::SetPathDistance(float a1) {
    S_v1 *v1;
    v1 = (S_v1 *)m_104;
    if (v1 == 0) {
        return;
    }
    v1->m_14C->SetPathDistance(a1);
}

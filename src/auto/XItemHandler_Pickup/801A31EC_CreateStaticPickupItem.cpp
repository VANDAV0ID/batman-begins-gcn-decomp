// @match CreateStaticPickupItem__19XItemHandler_PickupUlR8EXVectorP8XTrigger
// 0x801A31EC, 224 bytes: XItemHandler_Pickup::CreateStaticPickupItem(unsigned long, EXVector &, XTrigger *)
struct EXItem;
struct EXItemEnv;
struct EXRuntimeClass;
struct EXVector;
struct S_v3;
struct S_v4;
struct S_v5;
struct S_v6;
struct XItemHandler_Pickup;
struct XItemHandler_PickupStatic;
struct XItemPhysics;
struct XTrigger;
struct EXItem {
    void UpdateGroups(EXItemEnv *, unsigned long);
    char pad_0[0x14C];
    unsigned long m_14C;
    unsigned long m_150;
};
struct S_v3 {
    char pad_0[0x4];
    short m_4;
    char pad_6[0xA6];
    float m_AC;
};
struct S_v4 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct S_v5 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct S_v6 {
    char pad_0[0x3D0];
    unsigned long m_3D0;
};
struct XItemHandler_Pickup {
    static unsigned long CreateStaticPickupItem(unsigned long, EXVector &, XTrigger *);
    static long GetScriptHC(unsigned long, unsigned long &);
};
struct XItemHandler_PickupStatic {
    static char classXItemHandler_PickupStatic[];
};
struct XItemPhysics {
    void SetCollisionHeightAndWidth(float, float);
};
struct XTrigger {
    void CreateTriggerObject(EXRuntimeClass *, EXRuntimeClass *, unsigned long, unsigned long, signed char);
    char pad_0[0x104];
    unsigned long m_104;
};
extern "C" char gTheItemEnv[];
unsigned long XItemHandler_Pickup::CreateStaticPickupItem(unsigned long a1, EXVector &a2, XTrigger *a3) {
    unsigned long l8;
    long v1;
    EXItem *v2;
    S_v3 *v3;
    S_v4 *v4;
    S_v5 *v5;
    S_v6 *v6;
    v1 = XItemHandler_Pickup::GetScriptHC(a1, l8);
    a3->CreateTriggerObject((EXRuntimeClass *)XItemHandler_PickupStatic::classXItemHandler_PickupStatic, 0, l8, v1, 0);
    v2 = (EXItem *)a3->m_104;
    if (v2) {
        v2->UpdateGroups((EXItemEnv *)gTheItemEnv, 129);
        v3 = (S_v3 *)v2->m_150;
        if (v3) {
            v3->m_AC = 4.0f;
            ((XItemPhysics *)v3)->SetCollisionHeightAndWidth(0.5f, 0.5f);
            v3->m_4 = (v3->m_4 & 64765) | 1024;
            v4 = (S_v4 *)v2->m_14C;
            v4->m_3D0 |= 1;
            v5 = (S_v5 *)v2->m_14C;
            v5->m_3D0 |= 64;
            v6 = (S_v6 *)v2->m_14C;
            v6->m_3D0 |= 128;
        }
    }
    return a3->m_104;
}

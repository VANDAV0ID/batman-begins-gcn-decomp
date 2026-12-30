// @match EnableInterObjCollisions__12XItemPhysicsSc
// 0x800BC440, 88 bytes: XItemPhysics::EnableInterObjCollisions(signed char)
struct EXItem;
struct EXItemEnv;
struct S_v1;
struct S_v2;
struct XItemPhysics;
struct EXItem {
    void UpdateGroups(EXItemEnv *, unsigned long);
};
struct S_v1 {
    char pad_0[0x100];
    unsigned long m_100;
};
struct S_v2 {
    char pad_0[0x100];
    unsigned long m_100;
};
struct XItemPhysics {
    void EnableInterObjCollisions(signed char);
    unsigned long m_0;
};
extern "C" char gTheItemEnv[];
void XItemPhysics::EnableInterObjCollisions(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    if (a1) {
        v1 = (S_v1 *)m_0;
        ((EXItem *)v1)->UpdateGroups((EXItemEnv *)gTheItemEnv, v1->m_100 | 16);
        return;
    }
    v2 = (S_v2 *)m_0;
    ((EXItem *)v2)->UpdateGroups((EXItemEnv *)gTheItemEnv, v2->m_100 & -17);
}

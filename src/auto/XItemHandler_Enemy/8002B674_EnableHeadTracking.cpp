// @match EnableHeadTracking__18XItemHandler_EnemySc
// 0x8002B674, 104 bytes: XItemHandler_Enemy::EnableHeadTracking(signed char)
struct EXItem;
struct EXItemAnimator_AnimModifier;
struct EXRuntimeClass;
struct S_v1;
struct S_v2;
struct XItemHandler_Enemy;
struct EXItem {
    long GetAnimator(EXRuntimeClass *) const;
};
struct EXItemAnimator_AnimModifier {
    static char classEXItemAnimator_AnimModifier[];
};
struct S_v1 {
    char pad_0[0x1B0];
    unsigned long m_1B0;
};
struct S_v2 {
    char pad_0[0x90];
    unsigned long m_90;
};
struct XItemHandler_Enemy {
    void EnableHeadTracking(signed char);
    EXItem *m_0;
    char pad_4[0x568];
    unsigned char m_56C;
    char pad_56D[0x3];
    unsigned long m_570;
};
void XItemHandler_Enemy::EnableHeadTracking(signed char a1) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)m_0->GetAnimator((EXRuntimeClass *)EXItemAnimator_AnimModifier::classEXItemAnimator_AnimModifier);
    if (v1 == 0) {
        return;
    }
    v2 = (S_v2 *)v1->m_1B0;
    if (v2 == 0) {
        return;
    }
    if (a1 == 0) {
        m_570 = a1;
        v2->m_90 = 100;
    }
    m_56C = a1;
}

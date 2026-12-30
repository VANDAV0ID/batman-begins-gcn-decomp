// @match UpdateCtrlOnStack__19EXItemCtrl_SnapShotP19EXItemAnimator_AnimP15EXItemCtrlStackP12EXRotPosInfoi
// 0x8022D60C, 144 bytes: EXItemCtrl_SnapShot::UpdateCtrlOnStack(EXItemAnimator_Anim *, EXItemCtrlStack *, EXRotPosInfo *, int)
struct EXItemAnimator_Anim;
struct EXItemCtrlStack;
struct EXItemCtrl_SnapShot;
struct EXRotPosInfo;
struct S_v1;
struct S_v4;
struct EXItemAnimator_Anim {
    char pad_0[0x110];
    unsigned long m_110;
};
struct EXItemCtrl_SnapShot {
    long UpdateCtrlOnStack(EXItemAnimator_Anim *, EXItemCtrlStack *, EXRotPosInfo *, int);
    char pad_0[0x48];
    unsigned long m_48;
    unsigned long m_4C;
};
struct EXRotPosInfo {
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
struct S_v1 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x10];
    unsigned long m_44;
};
struct S_v4 {
    unsigned long m_0;
};
extern "C" void *memcpy(void *, const void *, unsigned int);
long EXItemCtrl_SnapShot::UpdateCtrlOnStack(EXItemAnimator_Anim *a1, EXItemCtrlStack *a2, EXRotPosInfo *a3, int a4) {
    S_v1 *v1;
    unsigned long v2;
    unsigned long v3;
    S_v4 *v4;
    v1 = (S_v1 *)a1->m_110;
    if (v1) {
        v2 = m_48;
        if (v2) {
            goto L3;
        }
    }
    return 0;
L3:;
    memcpy((void *)a3->m_10, (const void *)v2, v1->m_30 << 5);
    memcpy((void *)a3->m_14, (const void *)m_4C, v1->m_44 << 2);
    v3 = 4;
    v4 = (S_v4 *)((char *)a3 + 12);
    do {
        v4->m_0 = -1;
        v4 = (S_v4 *)((char *)v4 + -4);
    } while (--v3);
    return 1;
}

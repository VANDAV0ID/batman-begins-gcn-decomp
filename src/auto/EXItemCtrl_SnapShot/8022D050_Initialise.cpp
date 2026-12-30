// @match Initialise__19EXItemCtrl_SnapShotP19EXItemAnimator_Anim
// 0x8022D050, 200 bytes: EXItemCtrl_SnapShot::Initialise(EXItemAnimator_Anim *)
struct EXItemAnimator_Anim;
struct EXItemCtrl_SnapShot;
struct S_v1;
struct S_v3;
struct EXItemAnimator_Anim {
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x8];
    unsigned long m_11C;
};
struct EXItemCtrl_SnapShot {
    long Initialise(EXItemAnimator_Anim *);
    char pad_0[0x40];
    unsigned short m_40;
    unsigned short m_42;
    unsigned short m_44;
    char pad_46[0x2];
    void *m_48;
    unsigned long m_4C;
    unsigned long m_50;
};
struct S_v1 {
    char pad_0[0x30];
    unsigned long m_30;
    char pad_34[0x10];
    unsigned long m_44;
};
struct S_v3 {
    char pad_0[0x8];
    unsigned long m_8;
};
void *_EXAlloc(unsigned int, unsigned long);
long EXItemCtrl_SnapShot::Initialise(EXItemAnimator_Anim *a1) {
    S_v1 *v1;
    unsigned long v2;
    S_v3 *v3;
    unsigned long v4;
    unsigned long v5;
    unsigned short v6;
    unsigned short v7;
    unsigned short v8;
    void *v9;
    unsigned short v10;
    unsigned short v11;
    void *v12;
    long v13;
    v1 = (S_v1 *)a1->m_110;
    if (v1 == 0) {
        return 0;
    }
    v2 = v1->m_30;
    v3 = (S_v3 *)a1->m_11C;
    m_40 = v2;
    v4 = v1->m_44;
    m_42 = v4;
    if (v3) {
        v5 = v3->m_8;
        m_44 = v5;
    } else {
        m_44 = (long)v3;
    }
    v6 = m_44;
    v7 = m_40;
    v8 = m_42;
    v9 = _EXAlloc((v7 << 5) + (v8 << 2) + v6 * 56, 0);
    m_48 = v9;
    if (v9 == 0) {
        for (;;) {
        }
    }
    v10 = m_44;
    v11 = m_40;
    v12 = m_48;
    v13 = (long)((char *)v12 + (v11 << 5));
    m_50 = v13;
    m_4C = v13 + v10 * 56;
    return 1;
}

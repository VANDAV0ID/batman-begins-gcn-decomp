// @match SetLodDetails__19EXItemAnimator_AnimP16EXAnimLodDetailsUl
// 0x802131F0, 52 bytes: EXItemAnimator_Anim::SetLodDetails(EXAnimLodDetails *, unsigned long)
struct EXAnimLodDetails;
struct EXItemAnimator_Anim;
struct S_v1;
struct EXAnimLodDetails {
    char pad_0[0x4];
    unsigned char m_4;
};
struct EXItemAnimator_Anim {
    void SetLodDetails(EXAnimLodDetails *, unsigned long);
    char pad_0[0x110];
    unsigned long m_110;
    char pad_114[0x4];
    EXAnimLodDetails *m_118;
    char pad_11C[0xF];
    unsigned char m_12B;
    unsigned char m_12C;
};
struct S_v1 {
    char pad_0[0x40];
    EXAnimLodDetails *m_40;
};
void EXItemAnimator_Anim::SetLodDetails(EXAnimLodDetails *a1, unsigned long a2) {
    S_v1 *v1;
    m_12B = a2;
    m_118 = a1;
    if (a1) {
        m_12C = a1->m_4;
    } else {
        m_12C = (long)a1;
    }
    v1 = (S_v1 *)m_110;
    if (v1 == 0) {
        return;
    }
    v1->m_40 = a1;
}

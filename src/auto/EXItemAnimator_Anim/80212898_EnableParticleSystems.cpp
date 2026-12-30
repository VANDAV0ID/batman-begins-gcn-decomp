// @match EnableParticleSystems__C19EXItemAnimator_AnimSc
// 0x80212898, 56 bytes: EXItemAnimator_Anim::EnableParticleSystems(signed char) const
struct EXItemAnimator_Anim;
struct S_v1;
struct EXItemAnimator_Anim {
    void EnableParticleSystems(signed char) const;
    long ParticleSys(void) const;
};
struct S_v1 {
    char pad_0[0x1E0];
    unsigned char m_1E0;
};
void EXItemAnimator_Anim::EnableParticleSystems(signed char a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)ParticleSys();
    if (v1 == 0) {
        return;
    }
    v1->m_1E0 = a1;
}

// @match AddContactGroups__16EX6DParticleBase
// 0x802583A0, 52 bytes: EX6DParticleBase::AddContactGroups(void)
struct EX6DContactGroup;
struct EX6DManager;
struct EX6DParticleBase;
struct EX6DManager {
    void AddContactGroup(EX6DContactGroup *);
};
struct EX6DParticleBase {
    void AddContactGroups(void);
    char pad_0[0x48];
    unsigned long m_48;
    char pad_4C[0xB4];
    EX6DContactGroup *m_100;
};
void EX6DParticleBase::AddContactGroups(void) {
    EX6DManager *v1;
    v1 = (EX6DManager *)m_48;
    if (v1 == 0) {
        return;
    }
    v1->AddContactGroup(m_100);
}

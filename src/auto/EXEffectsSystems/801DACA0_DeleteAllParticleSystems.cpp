// @match DeleteAllParticleSystems__16EXEffectsSystems
// 0x801DACA0, 44 bytes: EXEffectsSystems::DeleteAllParticleSystems(void)
struct EXEffectsSystems;
struct EXParticleSysMgr;
struct EXEffectsSystems {
    void DeleteAllParticleSystems(void);
    unsigned long m_0;
};
struct EXParticleSysMgr {
    void DeleteAllSystems(void);
};
void EXEffectsSystems::DeleteAllParticleSystems(void) {
    EXParticleSysMgr *v1;
    v1 = (EXParticleSysMgr *)m_0;
    if (v1 == 0) {
        return;
    }
    v1->DeleteAllSystems();
}

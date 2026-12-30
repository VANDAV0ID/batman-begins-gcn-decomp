// @match PauseParticleSystems__16EXEffectsSystemsSc
// 0x801DACCC, 44 bytes: EXEffectsSystems::PauseParticleSystems(signed char)
struct EXEffectsSystems;
struct EXParticleSysMgr;
struct EXEffectsSystems {
    void PauseParticleSystems(signed char);
    unsigned long m_0;
};
struct EXParticleSysMgr {
    void PauseAllSystems(signed char);
};
void EXEffectsSystems::PauseParticleSystems(signed char a1) {
    EXParticleSysMgr *v1;
    v1 = (EXParticleSysMgr *)m_0;
    if (v1 == 0) {
        return;
    }
    v1->PauseAllSystems(a1);
}

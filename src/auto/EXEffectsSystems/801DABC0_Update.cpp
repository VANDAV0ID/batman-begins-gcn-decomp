// @match Update__16EXEffectsSystems
// 0x801DABC0, 72 bytes: EXEffectsSystems::Update(void)
struct EXEffectsSystems;
struct EXParticleSysMgr;
struct EXSwooshSysMgr;
struct EXEffectsSystems {
    void Update(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct EXParticleSysMgr {
    void Update(void);
};
struct EXSwooshSysMgr {
    void Update(void);
};
void EXEffectsSystems::Update(void) {
    EXParticleSysMgr *v1;
    EXSwooshSysMgr *v2;
    v1 = (EXParticleSysMgr *)m_0;
    if (v1) {
        v1->Update();
    }
    v2 = (EXSwooshSysMgr *)m_4;
    if (v2 == 0) {
        return;
    }
    v2->Update();
}

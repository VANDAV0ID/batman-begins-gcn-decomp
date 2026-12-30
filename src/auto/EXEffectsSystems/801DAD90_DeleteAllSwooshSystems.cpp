// @match DeleteAllSwooshSystems__16EXEffectsSystems
// 0x801DAD90, 44 bytes: EXEffectsSystems::DeleteAllSwooshSystems(void)
struct EXEffectsSystems;
struct EXSwooshSysMgr;
struct EXEffectsSystems {
    void DeleteAllSwooshSystems(void);
    char pad_0[0x4];
    unsigned long m_4;
};
struct EXSwooshSysMgr {
    void DeleteAllSystems(void);
};
void EXEffectsSystems::DeleteAllSwooshSystems(void) {
    EXSwooshSysMgr *v1;
    v1 = (EXSwooshSysMgr *)m_4;
    if (v1 == 0) {
        return;
    }
    v1->DeleteAllSystems();
}

// @match DeleteAllSwooshSystems__9EXBaseWnd
// 0x802889E8, 44 bytes: EXBaseWnd::DeleteAllSwooshSystems(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    void DeleteAllSwooshSystems(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    void DeleteAllSwooshSystems(void);
};
void EXBaseWnd::DeleteAllSwooshSystems(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return;
    }
    v1->DeleteAllSwooshSystems();
}

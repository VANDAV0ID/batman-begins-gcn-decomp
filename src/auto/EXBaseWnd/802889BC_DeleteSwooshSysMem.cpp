// @match DeleteSwooshSysMem__9EXBaseWnd
// 0x802889BC, 44 bytes: EXBaseWnd::DeleteSwooshSysMem(void)
struct EXBaseWnd;
struct EXEffectsSystems;
struct EXBaseWnd {
    void DeleteSwooshSysMem(void);
    char pad_0[0xD4];
    unsigned long m_D4;
};
struct EXEffectsSystems {
    void DeleteSwooshSysMem(void);
};
void EXBaseWnd::DeleteSwooshSysMem(void) {
    EXEffectsSystems *v1;
    v1 = (EXEffectsSystems *)m_D4;
    if (v1 == 0) {
        return;
    }
    v1->DeleteSwooshSysMem();
}

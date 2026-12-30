// @match DisablePlacement__14EXMapPlacementSc
// 0x8022126C, 68 bytes: EXMapPlacement::DisablePlacement(signed char)
struct EXMapPlacement;
struct EXMapPlacement {
    void DisablePlacement(signed char);
    void RemoveGDiMemory(void);
    char pad_0[0x80];
    unsigned long m_80;
    unsigned long m_84;
};
void EXMapPlacement::DisablePlacement(signed char a1) {
    unsigned long v1;
    if (a1) {
        RemoveGDiMemory();
        v1 = -1;
    } else {
        v1 = m_84;
    }
    m_80 = v1;
}

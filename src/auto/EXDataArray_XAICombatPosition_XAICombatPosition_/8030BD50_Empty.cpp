// @match Empty__t11EXDataArray2Z17XAICombatPositionZR17XAICombatPositionSc
// 0x8030BD50, 84 bytes: EXDataArray<XAICombatPosition, XAICombatPosition &>::Empty(signed char)
struct XAICombatPosition;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XAICombatPosition, XAICombatPosition &> {
    void Empty(signed char);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
void EXDataArray<XAICombatPosition, XAICombatPosition &>::Empty(signed char a1) {
    unsigned long v1;
    if (a1) {
        v1 = m_C;
        if (v1) {
            EXFree((void *)v1);
        }
        m_C = 0;
        m_0 = 0;
    }
    m_8 = 0;
}

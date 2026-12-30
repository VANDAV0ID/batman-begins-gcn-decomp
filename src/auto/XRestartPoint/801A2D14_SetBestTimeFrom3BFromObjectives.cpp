// @match SetBestTimeFrom3BFromObjectives__13XRestartPoint
// 0x801A2D14, 212 bytes: XRestartPoint::SetBestTimeFrom3BFromObjectives(void)
struct S_XRestartPoint_4;
struct XObjectives;
struct XRestartPoint;
struct S_XRestartPoint_4 {
    char pad_0[0x50];
    short m_50;
    char pad_52[0x4];
    short m_56;
    short m_58;
    short m_5A;
    short m_5C;
    short m_5E;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
struct XRestartPoint {
    void SetBestTimeFrom3BFromObjectives(void);
    char pad_0[0x4];
    S_XRestartPoint_4 *m_4;
};
extern "C" char gPlayerObjectives[];
void XRestartPoint::SetBestTimeFrom3BFromObjectives(void) {
    m_4->m_50 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x420006CE, 0);
    m_4->m_56 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000847, 0);
    m_4->m_58 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000848, 0);
    m_4->m_5A = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000849, 0);
    m_4->m_5C = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x4200084A, 0);
    m_4->m_5E = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x4200084B, 0);
}

// @match SetBestTimeFrom5BFromObjectives__13XRestartPoint
// 0x801A2DE8, 240 bytes: XRestartPoint::SetBestTimeFrom5BFromObjectives(void)
struct S_XRestartPoint_4;
struct XObjectives;
struct XRestartPoint;
struct S_XRestartPoint_4 {
    char pad_0[0x52];
    short m_52;
    char pad_54[0xC];
    short m_60;
    short m_62;
    short m_64;
    short m_66;
    short m_68;
    short m_6A;
};
struct XObjectives {
    long GetObjectiveValue(unsigned long, unsigned long) const;
};
struct XRestartPoint {
    void SetBestTimeFrom5BFromObjectives(void);
    char pad_0[0x4];
    S_XRestartPoint_4 *m_4;
};
extern "C" char gPlayerObjectives[];
void XRestartPoint::SetBestTimeFrom5BFromObjectives(void) {
    m_4->m_52 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x420006CF, 0);
    m_4->m_60 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000841, 0);
    m_4->m_62 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000842, 0);
    m_4->m_64 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000843, 0);
    m_4->m_66 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000844, 0);
    m_4->m_68 = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000845, 0);
    m_4->m_6A = ((XObjectives *)gPlayerObjectives)->GetObjectiveValue(0x42000846, 0);
}

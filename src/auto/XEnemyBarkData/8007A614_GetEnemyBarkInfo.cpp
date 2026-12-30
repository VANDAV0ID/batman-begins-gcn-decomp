// @match GetEnemyBarkInfo__14XEnemyBarkDataUl
// 0x8007A614, 76 bytes: XEnemyBarkData::GetEnemyBarkInfo(unsigned long)
struct S_a5;
struct S_i0;
struct XEnemyBarkData;
struct S_a5 {
    long m_0[10];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x24];
};
struct XEnemyBarkData {
    static unsigned long GetEnemyBarkInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XEnemyBarkData::GetEnemyBarkInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XEnemyBarkData::m_Count) {
        if (((S_i0 *)XEnemyBarkData::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XEnemyBarkData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}

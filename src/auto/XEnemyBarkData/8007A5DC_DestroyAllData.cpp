// @match DestroyAllData__14XEnemyBarkData
// 0x8007A5DC, 56 bytes: XEnemyBarkData::DestroyAllData(void)
struct XEnemyBarkData;
struct XEnemyBarkData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XEnemyBarkData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XEnemyBarkData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XEnemyBarkData::m_pData = 0;
    XEnemyBarkData::m_Count = 0;
}

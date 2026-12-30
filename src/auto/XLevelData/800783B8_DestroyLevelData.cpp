// @match DestroyLevelData__10XLevelData
// 0x800783B8, 56 bytes: XLevelData::DestroyLevelData(void)
struct XLevelData;
struct XLevelData {
    static void DestroyLevelData(void);
    static unsigned long m_pLevelData;
    static unsigned long m_LevelCount;
};
void EXFree(void *);
void XLevelData::DestroyLevelData(void) {
    unsigned long v1;
    v1 = XLevelData::m_pLevelData;
    if (v1) {
        EXFree((void *)v1);
    }
    XLevelData::m_pLevelData = 0;
    XLevelData::m_LevelCount = 0;
}

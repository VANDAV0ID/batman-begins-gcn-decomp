// @match DestroyAllData__12XLipSyncData
// 0x8007A8E8, 56 bytes: XLipSyncData::DestroyAllData(void)
struct XLipSyncData;
struct XLipSyncData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XLipSyncData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XLipSyncData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XLipSyncData::m_pData = 0;
    XLipSyncData::m_Count = 0;
}

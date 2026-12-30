// @match GetLipSyncInfo__12XLipSyncDataUl
// 0x8007A920, 76 bytes: XLipSyncData::GetLipSyncInfo(unsigned long)
struct XLipSyncData;
struct XLipSyncData {
    static unsigned long GetLipSyncInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XLipSyncData::GetLipSyncInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XLipSyncData::m_Count) {
        if (*(unsigned long *)(v2 * 12 + XLipSyncData::m_pData) == a1) {
            return XLipSyncData::m_pData + v2 * 12;
        }
        v2 = v2 + 1;
    }
    return 0;
}

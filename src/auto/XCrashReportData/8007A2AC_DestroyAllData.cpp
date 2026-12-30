// @match DestroyAllData__16XCrashReportData
// 0x8007A2AC, 56 bytes: XCrashReportData::DestroyAllData(void)
struct XCrashReportData;
struct XCrashReportData {
    static void DestroyAllData(void);
    static unsigned long m_pData;
    static unsigned long m_Count;
};
void EXFree(void *);
void XCrashReportData::DestroyAllData(void) {
    unsigned long v1;
    v1 = XCrashReportData::m_pData;
    if (v1) {
        EXFree((void *)v1);
    }
    XCrashReportData::m_pData = 0;
    XCrashReportData::m_Count = 0;
}

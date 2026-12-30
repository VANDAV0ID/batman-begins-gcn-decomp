// @match GetVehicleInfo__16XCrashReportDataUl
// 0x8007A2E4, 76 bytes: XCrashReportData::GetVehicleInfo(unsigned long)
struct S_a5;
struct S_i0;
struct XCrashReportData;
struct S_a5 {
    long m_0[4];
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct XCrashReportData {
    static unsigned long GetVehicleInfo(unsigned long);
    static unsigned long m_Count;
    static unsigned long m_pData;
};
unsigned long XCrashReportData::GetVehicleInfo(unsigned long a1) {
    long v2;
    v2 = 0;
    while (v2 < (long)XCrashReportData::m_Count) {
        if (((S_i0 *)XCrashReportData::m_pData)[v2].m_0 == a1) {
            return (unsigned long)&((S_a5 *)XCrashReportData::m_pData)[v2];
        }
        v2 = v2 + 1;
    }
    return 0;
}

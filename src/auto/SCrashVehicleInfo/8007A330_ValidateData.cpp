// @match ValidateData__17SCrashVehicleInfo
// 0x8007A330, 64 bytes: SCrashVehicleInfo::ValidateData(void)
struct SCrashVehicleInfo;
struct SCrashVehicleInfo {
    void ValidateData(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void SCrashVehicleInfo::ValidateData(void) {
    if (m_0 == -1) {
        m_0 = 0;
    }
    if (m_4 == -1) {
        m_4 = 0;
    }
    if (m_8 != -1) {
        return;
    }
    m_8 = 0;
}

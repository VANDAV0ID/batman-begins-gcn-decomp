// @match Active_DoUpdate__30XTrigger_TR_Distance_AutoDrive
// 0x80184750, 92 bytes: XTrigger_TR_Distance_AutoDrive::Active_DoUpdate(void)
struct XTrigger_TR_Distance;
struct XTrigger_TR_Distance_AutoDrive;
struct cRacingManager;
struct XTrigger_TR_Distance {
    long Active_DoUpdate(void);
};
struct XTrigger_TR_Distance_AutoDrive {
    long Active_DoUpdate(void);
    char pad_0[0x130];
    unsigned char m_130;
};
struct cRacingManager {
    static cRacingManager *gp_RacingManager;
    void SetInitialAutoDrive(signed char);
};
long XTrigger_TR_Distance_AutoDrive::Active_DoUpdate(void) {
    long v1;
    v1 = ((XTrigger_TR_Distance *)this)->Active_DoUpdate();
    if (v1 == 3 && m_130 == 0) {
        cRacingManager::gp_RacingManager->SetInitialAutoDrive(0);
        m_130 = 1;
    }
    return v1;
}

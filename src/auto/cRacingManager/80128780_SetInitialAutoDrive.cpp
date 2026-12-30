// @match SetInitialAutoDrive__14cRacingManagerSc
// 0x80128780, 76 bytes: cRacingManager::SetInitialAutoDrive(signed char)
struct XCtrlBase;
struct cRacingManager;
struct XCtrlBase {
    void SetCtrlFlag(long);
    void ClearCtrlFlag(long);
};
struct cRacingManager {
    void SetInitialAutoDrive(signed char);
    char pad_0[0x13F];
    unsigned char m_13F;
};
extern "C" unsigned long gpCtrlBatman;
void cRacingManager::SetInitialAutoDrive(signed char a1) {
    m_13F = a1;
    if (a1) {
        ((XCtrlBase *)(gpCtrlBatman + 28168))->SetCtrlFlag(4);
        return;
    }
    ((XCtrlBase *)(gpCtrlBatman + 28168))->ClearCtrlFlag(4);
}

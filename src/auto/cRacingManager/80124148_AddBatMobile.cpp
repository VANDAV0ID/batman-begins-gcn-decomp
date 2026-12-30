// @match AddBatMobile__14cRacingManagerP22XItemHandler_Batmobile
// 0x80124148, 8 bytes: cRacingManager::AddBatMobile(XItemHandler_Batmobile *)
struct XItemHandler_Batmobile;
struct cRacingManager;
struct cRacingManager {
    void AddBatMobile(XItemHandler_Batmobile *);
    char pad_0[0x34];
    XItemHandler_Batmobile *m_34;
};
void cRacingManager::AddBatMobile(XItemHandler_Batmobile *a1) {
    m_34 = a1;
}

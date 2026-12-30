// @match Set18Wheeler__14cRacingManagerSc
// 0x80124164, 56 bytes: cRacingManager::Set18Wheeler(signed char)
struct XItemHandler_Batmobile;
struct cRacingManager;
struct XItemHandler_Batmobile {
    void Init18Wheeler(void);
};
struct cRacingManager {
    void Set18Wheeler(signed char);
    char pad_0[0x34];
    unsigned long m_34;
    char pad_38[0x20];
    unsigned char m_58;
};
void cRacingManager::Set18Wheeler(signed char a1) {
    XItemHandler_Batmobile *v1;
    m_58 = a1;
    if (a1 == 0) {
        return;
    }
    v1 = (XItemHandler_Batmobile *)m_34;
    if (v1 == 0) {
        return;
    }
    v1->Init18Wheeler();
}

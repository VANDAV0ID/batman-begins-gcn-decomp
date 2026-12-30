// @match GetDriveActivity__C18EXBaseSoundManager
// 0x80278898, 148 bytes: EXBaseSoundManager::GetDriveActivity(void) const
struct EXBaseSoundManager;
struct S_EXBaseSoundManager_B48;
struct EXBaseSoundManager {
    void GetDriveActivity(void) const;
    char pad_0[0xB48];
    S_EXBaseSoundManager_B48 *m_B48;
};
struct S_EXBaseSoundManager_B48 {
    char pad_0[0x228];
    unsigned long m_228;
};
extern "C" unsigned char lbl_803FC31C;
extern "C" unsigned char lbl_803FC31D;
extern "C" unsigned char lbl_803FC31F;
extern "C" unsigned char lbl_803FC31E;
void EXBaseSoundManager::GetDriveActivity(void) const {
    unsigned long v1;
    v1 = m_B48->m_228;
    if (v1 == -1) {
        return;
    }
    if (v1 == 0x4000000) {
        lbl_803FC31C = 8;
    }
    if (m_B48->m_228 == 0x3000000) {
        lbl_803FC31D = 8;
    }
    if (m_B48->m_228 == 0) {
        lbl_803FC31F = 8;
    }
    if (m_B48->m_228 == 0x1000000) {
        lbl_803FC31F = 8;
    }
    if (m_B48->m_228 != 0x2000000) {
        return;
    }
    lbl_803FC31E = 8;
}

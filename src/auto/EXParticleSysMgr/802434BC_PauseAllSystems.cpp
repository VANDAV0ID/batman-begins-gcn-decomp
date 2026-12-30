// @match PauseAllSystems__16EXParticleSysMgrSc
// 0x802434BC, 8 bytes: EXParticleSysMgr::PauseAllSystems(signed char)
struct EXParticleSysMgr;
struct EXParticleSysMgr {
    void PauseAllSystems(signed char);
    char pad_0[0x3A];
    unsigned char m_3A;
};
void EXParticleSysMgr::PauseAllSystems(signed char a1) {
    m_3A = a1;
}

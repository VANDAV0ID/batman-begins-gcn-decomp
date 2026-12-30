// @match AddSoundDetailsTable__18EXBaseSoundManagerUlUl
// 0x80276B20, 96 bytes: EXBaseSoundManager::AddSoundDetailsTable(unsigned long, unsigned long)
struct EXBaseSoundManager;
struct EXFileSys;
struct S_v1;
struct EXBaseSoundManager {
    static long AddSoundDetailsTable(unsigned long, unsigned long);
    static void DeleteSoundDetailsTable(unsigned long);
    static long AddSoundDetailsTable(char *, unsigned long);
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    long GetFileInfo(unsigned long) const;
};
struct S_v1 {
    unsigned long m_0;
};
long EXBaseSoundManager::AddSoundDetailsTable(unsigned long a1, unsigned long a2) {
    S_v1 *v1;
    if (a2) {
        EXBaseSoundManager::DeleteSoundDetailsTable(a2);
    }
    v1 = (S_v1 *)EXFileSys::m_pFileSys->GetFileInfo(a1);
    if (v1 == 0) {
        return 0;
    }
    return EXBaseSoundManager::AddSoundDetailsTable((char *)v1->m_0, a2);
}

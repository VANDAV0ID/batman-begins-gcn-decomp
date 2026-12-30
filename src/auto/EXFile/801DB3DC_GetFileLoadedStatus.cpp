// @match GetFileLoadedStatus__C6EXFile
// 0x801DB3DC, 100 bytes: EXFile::GetFileLoadedStatus(void) const
struct EXBaseSoundManager;
struct EXFile;
struct S_v1;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    long GetFileStatus(int) const;
};
struct EXFile {
    long GetFileLoadedStatus(void) const;
    char pad_0[0x8];
    unsigned long m_8;
};
struct S_v1 {
    char pad_0[0x38];
    unsigned long m_38;
};
long EXFile::GetFileLoadedStatus(void) const {
    S_v1 *v1;
    unsigned long v2;
    long v3;
    v1 = (S_v1 *)m_8;
    if (v1) {
        v2 = v1->m_38;
        v3 = EXBaseSoundManager::m_pSoundManager->GetFileStatus((unsigned char)v2);
        if ((unsigned long)v3 >> 8 == v2 >> 8 && (unsigned char)v3 == 131) {
            return 1;
        }
    }
    return 0;
}

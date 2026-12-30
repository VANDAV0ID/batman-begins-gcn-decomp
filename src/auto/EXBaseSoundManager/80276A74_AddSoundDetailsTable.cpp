// @match AddSoundDetailsTable__18EXBaseSoundManagerPcUl
// 0x80276A74, 172 bytes: EXBaseSoundManager::AddSoundDetailsTable(char *, unsigned long)
struct EXBaseSoundManager;
struct EXFile;
struct EXFileSys;
struct EXSoundDetailsFile;
template <class T0, class T1> struct EXDataArray;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXBaseSoundManager {
    static long AddSoundDetailsTable(char *, unsigned long);
    static char m_SoundDetailsFileArray[];
    static long DeleteSoundDetailsTable(unsigned long);
};
template <> struct EXDataArray<void *, void *> {
    long Add(void *, int);
};
struct EXFileSys {
    static EXFileSys *m_pFileSys;
    long GetFileInfo(char *) const;
    long OnQueueFile(EXFile *, unsigned long, signed char);
};
struct EXSoundDetailsFile {
    EXSoundDetailsFile(char *, unsigned long);
    long m_0[11];
};
long EXBaseSoundManager::AddSoundDetailsTable(char *a1, unsigned long a2) {
    EXFile *v1;
    if (a2) {
        EXBaseSoundManager::DeleteSoundDetailsTable(a2);
    }
    if (EXFileSys::m_pFileSys->GetFileInfo(a1) == 0) {
        return 0;
    }
    v1 = (EXFile *)new EXSoundDetailsFile(a1, a2);
    if (v1 == 0) {
        return 0;
    }
    ((EXDataArray<void *, void *> *)EXBaseSoundManager::m_SoundDetailsFileArray)->Add((void *)v1, 1);
    return EXFileSys::m_pFileSys->OnQueueFile(v1, 0, 0) == 0 ? 0 : 1;
}

// @match XPlaySound__FUl
// 0x8008D5F4, 92 bytes: XPlaySound(unsigned long)
struct EXBaseSoundManager;
struct EXHashCodeFile;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
    long StartSound(unsigned long);
};
struct EXHashCodeFile {
    static void Debug_HashCodeName(unsigned long);
};
unsigned long XPlaySound(unsigned long a1) {
    EXBaseSoundManager *v1;
    v1 = (EXBaseSoundManager *)EXBaseSoundManager::m_pSoundManager;
    if (v1 != 0 && v1->StartSound(a1) == 0) {
        EXHashCodeFile::Debug_HashCodeName(a1);
        return 0;
    }
    return a1;
}

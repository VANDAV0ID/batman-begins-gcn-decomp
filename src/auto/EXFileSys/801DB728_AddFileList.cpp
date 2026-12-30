// @match AddFileList__9EXFileSysR6EXFILE
// 0x801DB728, 88 bytes: EXFileSys::AddFileList(EXFILE &)
struct EXBaseSoundManager;
struct EXFILE;
struct EXFileList;
struct EXFileSys;
template <class T0, class T1> struct EXDataArray;
struct EXBaseSoundManager {
    static EXBaseSoundManager *m_pSoundManager;
    void BuildSoundFileList(void);
};
template <> struct EXDataArray<void *, void *> {
    void Add(void *, int);
};
struct EXFileList {
    EXFileList(EXFILE &);
    long m_0[15];
};
struct EXFileSys {
    void AddFileList(EXFILE &);
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void EXFileSys::AddFileList(EXFILE &a1) {
    ((EXDataArray<void *, void *> *)this)->Add((void *)new EXFileList(a1), 1);
    EXBaseSoundManager::m_pSoundManager->BuildSoundFileList();
}

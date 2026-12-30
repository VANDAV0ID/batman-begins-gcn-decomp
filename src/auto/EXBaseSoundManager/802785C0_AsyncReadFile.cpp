// @match AsyncReadFile__18EXBaseSoundManagerP11XFileHandlePcUlUl
// 0x802785C0, 32 bytes: EXBaseSoundManager::AsyncReadFile(XFileHandle *, char *, unsigned long, unsigned long)
struct EXBaseSoundManager;
struct XFileHandle;
struct EXBaseSoundManager {
    void AsyncReadFile(XFileHandle *, char *, unsigned long, unsigned long);
    void AsyncReadFile_(XFileHandle *, char *, unsigned long, unsigned long);
};
void EXBaseSoundManager::AsyncReadFile(XFileHandle *a1, char *a2, unsigned long a3, unsigned long a4) {
    AsyncReadFile_(a1, a2, a3, a4);
}

// @match OnKill__18EXSoundDetailsFile
// 0x802766F4, 32 bytes: EXSoundDetailsFile::OnKill(void)
struct EXFile;
struct EXSoundDetailsFile;
struct EXFile {
    void OnKill(void);
};
struct EXSoundDetailsFile {
    void OnKill(void);
};
void EXSoundDetailsFile::OnKill(void) {
    ((EXFile *)this)->OnKill();
}

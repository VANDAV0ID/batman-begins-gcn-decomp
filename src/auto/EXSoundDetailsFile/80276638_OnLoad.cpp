// @match OnLoad__18EXSoundDetailsFile
// 0x80276638, 40 bytes: EXSoundDetailsFile::OnLoad(void)
struct EXFile;
struct EXMemHeap;
struct EXSoundDetailsFile;
struct EXFile {
    void OnLoad(EXMemHeap *);
};
struct EXSoundDetailsFile {
    void OnLoad(void);
};
extern "C" EXMemHeap *lbl_803A95F4[];
void EXSoundDetailsFile::OnLoad(void) {
    ((EXFile *)this)->OnLoad(lbl_803A95F4[0]);
}

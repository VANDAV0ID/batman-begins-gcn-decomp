// @match OnLoad__6EXFile
// 0x801DB358, 40 bytes: EXFile::OnLoad(void)
struct EXFile;
struct EXMemHeap;
struct EXFile {
    void OnLoad(void);
    void OnLoad(EXMemHeap *);
};
extern "C" EXMemHeap *_SystemHeapList[];
void EXFile::OnLoad(void) {
    OnLoad(_SystemHeapList[0]);
}

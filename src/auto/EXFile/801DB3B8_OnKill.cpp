// @match OnKill__6EXFile
// 0x801DB3B8, 36 bytes: EXFile::OnKill(void)
struct EXFile;
struct EXFile {
    long OnKill(void);
    void CleanUpMemory(void);
};
long EXFile::OnKill(void) {
    CleanUpMemory();
    return 1;
}

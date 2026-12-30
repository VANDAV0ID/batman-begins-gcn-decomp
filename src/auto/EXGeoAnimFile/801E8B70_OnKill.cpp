// @match OnKill__13EXGeoAnimFile
// 0x801E8B70, 36 bytes: EXGeoAnimFile::OnKill(void)
struct EXFile;
struct EXGeoAnimFile;
struct EXFile {
    void CleanUpMemory(void);
};
struct EXGeoAnimFile {
    long OnKill(void);
};
long EXGeoAnimFile::OnKill(void) {
    ((EXFile *)this)->CleanUpMemory();
    return 1;
}

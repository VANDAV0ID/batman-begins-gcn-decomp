// @match OnLoad__10EXGameFileP13AsyncFileDatai
// 0x80294B94, 8 bytes: EXGameFile::OnLoad(AsyncFileData *, int)
struct AsyncFileData;
struct EXGameFile;
struct EXGameFile {
    long OnLoad(AsyncFileData *, int);
};
long EXGameFile::OnLoad(AsyncFileData *a1, int a2) {
    return 1;
}

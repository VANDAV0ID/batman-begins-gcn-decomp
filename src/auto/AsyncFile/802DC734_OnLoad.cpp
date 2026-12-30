// @match OnLoad__9AsyncFileP13AsyncFileDatai
// 0x802DC734, 8 bytes: AsyncFile::OnLoad(AsyncFileData *, int)
struct AsyncFile;
struct AsyncFileData;
struct AsyncFile {
    long OnLoad(AsyncFileData *, int);
};
long AsyncFile::OnLoad(AsyncFileData *a1, int a2) {
    return 1;
}

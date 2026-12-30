// @match OnLoad__11EXAudioFileP13AsyncFileDatai
// 0x80294B84, 8 bytes: EXAudioFile::OnLoad(AsyncFileData *, int)
struct AsyncFileData;
struct EXAudioFile;
struct EXAudioFile {
    long OnLoad(AsyncFileData *, int);
};
long EXAudioFile::OnLoad(AsyncFileData *a1, int a2) {
    return 1;
}

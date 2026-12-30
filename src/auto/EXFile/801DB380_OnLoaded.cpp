// @match OnLoaded__6EXFile
// 0x801DB380, 56 bytes: EXFile::OnLoaded(void)
struct EXFile;
struct EXFile {
    long OnLoaded(void);
    void ChangeMemOwner(void);
    char pad_0[0x14];
    unsigned char m_14;
};
long EXFile::OnLoaded(void) {
    ChangeMemOwner();
    m_14 = 3;
    return 1;
}

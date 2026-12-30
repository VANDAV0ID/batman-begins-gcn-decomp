// @match __6MXFileUlUl
// 0x801DAE28, 48 bytes: MXFile::MXFile(unsigned long, unsigned long)
struct MXFile;
struct MXFile {
    MXFile(unsigned long, unsigned long);
    void Initialise(unsigned long, unsigned long);
};
MXFile::MXFile(unsigned long a1, unsigned long a2) {
    Initialise(a1, a2);
}

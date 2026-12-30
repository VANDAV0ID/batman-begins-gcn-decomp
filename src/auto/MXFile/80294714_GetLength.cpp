// @match GetLength__C6MXFile
// 0x80294714, 60 bytes: MXFile::GetLength(void) const
struct MXFile;
struct MXFile {
    unsigned long GetLength(void) const;
    unsigned long m_0;
};
long _PCopen(char *, int, int);
extern "C" unsigned long gc_DVDFileLen;
unsigned long MXFile::GetLength(void) const {
    if (_PCopen((char *)m_0, 0, 0) < 0) {
        return 0;
    }
    return gc_DVDFileLen;
}

// @match _._9AsyncFile
// 0x802DC110, 52 bytes: AsyncFile::~AsyncFile(void)
struct AsyncFile;
struct AsyncFile {
    ~AsyncFile(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
AsyncFile::~AsyncFile(void) {
}

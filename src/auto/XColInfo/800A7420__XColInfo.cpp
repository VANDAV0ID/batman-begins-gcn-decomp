// @match _._8XColInfo
// 0x800A7420, 52 bytes: XColInfo::~XColInfo(void)
struct XColInfo;
struct XColInfo {
    ~XColInfo(void);
    char pad_0[0x30];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XColInfo::~XColInfo(void) {
}

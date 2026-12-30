// @match _._13XInvStateSave
// 0x800BF3EC, 40 bytes: XInvStateSave::~XInvStateSave(void)
struct XInvStateSave;
struct XInvStateSave {
    ~XInvStateSave(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XInvStateSave::~XInvStateSave(void) {
}

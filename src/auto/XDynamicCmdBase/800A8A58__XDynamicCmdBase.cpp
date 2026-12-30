// @match _._15XDynamicCmdBase
// 0x800A8A58, 52 bytes: XDynamicCmdBase::~XDynamicCmdBase(void)
struct XDynamicCmdBase;
struct XDynamicCmdBase {
    ~XDynamicCmdBase(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XDynamicCmdBase::~XDynamicCmdBase(void) {
}

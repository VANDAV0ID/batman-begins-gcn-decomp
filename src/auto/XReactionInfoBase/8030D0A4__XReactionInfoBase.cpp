// @match _._17XReactionInfoBase
// 0x8030D0A4, 52 bytes: XReactionInfoBase::~XReactionInfoBase(void)
struct XReactionInfoBase;
struct XReactionInfoBase {
    ~XReactionInfoBase(void);
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XReactionInfoBase::~XReactionInfoBase(void) {
}

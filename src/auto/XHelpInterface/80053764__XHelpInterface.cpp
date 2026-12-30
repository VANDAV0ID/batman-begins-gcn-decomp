// @match _._14XHelpInterface
// 0x80053764, 76 bytes: XHelpInterface::~XHelpInterface(void)
struct XHelpInterface;
struct XHelpInterface {
    ~XHelpInterface(void);
    void RemoveFromLink(void);
    char pad_0[0x1C];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XHelpInterface::~XHelpInterface(void) {
    RemoveFromLink();
}

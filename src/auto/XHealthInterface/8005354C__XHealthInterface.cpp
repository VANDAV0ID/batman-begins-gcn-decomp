// @match _._16XHealthInterface
// 0x8005354C, 52 bytes: XHealthInterface::~XHealthInterface(void)
struct XHealthInterface;
struct XHealthInterface {
    ~XHealthInterface(void);
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XHealthInterface::~XHealthInterface(void) {
}

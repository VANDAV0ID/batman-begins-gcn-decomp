// @match _._19XInventoryInterface
// 0x80053D74, 52 bytes: XInventoryInterface::~XInventoryInterface(void)
struct XInventoryInterface;
struct XInventoryInterface {
    ~XInventoryInterface(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XInventoryInterface::~XInventoryInterface(void) {
}

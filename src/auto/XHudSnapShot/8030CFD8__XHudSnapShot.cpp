// @match _._12XHudSnapShot
// 0x8030CFD8, 40 bytes: XHudSnapShot::~XHudSnapShot(void)
struct XHudSnapShot;
struct XHudSnapShot {
    ~XHudSnapShot(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XHudSnapShot::~XHudSnapShot(void) {
}

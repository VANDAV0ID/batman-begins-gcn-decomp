// @match _._13EXItemHandler
// 0x802344EC, 52 bytes: EXItemHandler::~EXItemHandler(void)
struct EXItemHandler;
struct EXItemHandler {
    ~EXItemHandler(void);
    char pad_0[0x4];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXItemHandler::~EXItemHandler(void) {
}

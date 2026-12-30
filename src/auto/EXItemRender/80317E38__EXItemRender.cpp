// @match _._12EXItemRender
// 0x80317E38, 52 bytes: EXItemRender::~EXItemRender(void)
struct EXItemRender;
struct EXItemRender {
    ~EXItemRender(void);
    char pad_0[0x8];
    virtual void vf_008(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXItemRender::~EXItemRender(void) {
}

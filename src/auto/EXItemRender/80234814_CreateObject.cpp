// @match CreateObject__12EXItemRender
// 0x80234814, 44 bytes: EXItemRender::CreateObject(void)
struct EXItemRender;
struct EXItemRender {
    static EXItemRender *CreateObject(void);
    EXItemRender(void);
    long m_0[3];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemRender *EXItemRender::CreateObject(void) {
    return new EXItemRender;
}

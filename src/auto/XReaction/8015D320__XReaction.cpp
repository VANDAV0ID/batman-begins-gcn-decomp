// @match _._9XReaction
// 0x8015D320, 64 bytes: XReaction::~XReaction(void)
struct XReaction;
struct XReaction {
    ~XReaction(void);
    void Free(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XReaction::~XReaction(void) {
    Free();
}

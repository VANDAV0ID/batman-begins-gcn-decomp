// @match _._18XEnemyPersonalAttr
// 0x800240E8, 40 bytes: XEnemyPersonalAttr::~XEnemyPersonalAttr(void)
struct XEnemyPersonalAttr;
struct XEnemyPersonalAttr {
    ~XEnemyPersonalAttr(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEnemyPersonalAttr::~XEnemyPersonalAttr(void) {
}

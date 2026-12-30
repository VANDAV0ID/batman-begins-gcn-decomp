// @match _._19XEnemyInterrogation
// 0x8003ED90, 40 bytes: XEnemyInterrogation::~XEnemyInterrogation(void)
struct XEnemyInterrogation;
struct XEnemyInterrogation {
    ~XEnemyInterrogation(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XEnemyInterrogation::~XEnemyInterrogation(void) {
}

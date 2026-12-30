// @match _._14EXClusterArray
// 0x80290E5C, 64 bytes: EXClusterArray::~EXClusterArray(void)
struct EXClusterArray;
struct EXClusterArray {
    ~EXClusterArray(void);
    void RemoveAll(void);
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXClusterArray::~EXClusterArray(void) {
    RemoveAll();
}

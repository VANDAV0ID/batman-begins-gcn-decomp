// @match _._9EXCluster
// 0x80290E00, 88 bytes: EXCluster::~EXCluster(void)
struct EXCluster;
struct EXCluster {
    ~EXCluster(void);
    unsigned long m_0;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
EXCluster::~EXCluster(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 2, 0, 0);
    }
}

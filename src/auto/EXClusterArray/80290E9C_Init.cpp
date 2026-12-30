// @match Init__14EXClusterArrayUl
// 0x80290E9C, 116 bytes: EXClusterArray::Init(unsigned long)
struct EXCluster;
struct EXClusterArray;
struct S_ret_80240FA8;
struct S_v2;
struct EXCluster {
    EXCluster(void);
};
struct EXClusterArray {
    void Init(unsigned long);
    S_v2 *m_0;
    unsigned long m_4;
};
S_ret_80240FA8 *_EXAlloc(unsigned int, unsigned long);
extern "C" void *__9EXCluster(void *);
void EXClusterArray::Init(unsigned long a1) {
    unsigned long v1;
    S_v2 *v2;
    S_v2 *v3;
    v1 = a1;
    v2 = (S_v2 *)((char *)_EXAlloc((a1 << 2) + 8, 0) + 8);
    *(unsigned long *)((char *)v2 + -8) = a1;
    v3 = v2;
    while (v1--) {
        __9EXCluster(v3);
        v3 = (S_v2 *)((char *)v3 + 4);
    }
    m_0 = v2;
    m_4 = a1;
}

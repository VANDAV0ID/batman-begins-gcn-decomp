// @match IsEmpty__8BagOBufs
// 0x802D8E0C, 64 bytes: BagOBufs::IsEmpty(void)
struct BagOBufs;
struct S_v1;
struct BagOBufs {
    long IsEmpty(void);
};
struct S_v1 {
    unsigned long m_0;
};
long BagOBufs::IsEmpty(void) {
    S_v1 *v1;
    long v2;
    v1 = (S_v1 *)((char *)this + 28);
    v2 = 0;
    do {
        if (*(unsigned long *)((char *)v1 + -12) != 0 || v1->m_0 != 0) {
            return 0;
        }
        v2 = v2 + 1;
        v1 = (S_v1 *)((char *)v1 + 16);
    } while (v2 <= 1);
    return 1;
}

// @match TryAbort__8BagOBufs
// 0x802D8E58, 40 bytes: BagOBufs::TryAbort(void)
struct BagOBufs;
struct BagOBufs {
    long TryAbort(void);
    unsigned long m_0;
};
long BagOBufs::TryAbort(void) {
    if (m_0 == 2) {
        return 1;
    }
    m_0 = 1;
    return 0;
}

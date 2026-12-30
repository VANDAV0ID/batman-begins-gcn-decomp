// @match IsReadyForMoreJobs__8BagOBufs
// 0x802D8F40, 56 bytes: BagOBufs::IsReadyForMoreJobs(void)
struct BagOBufs;
struct BagOBufs {
    signed char IsReadyForMoreJobs(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
    char pad_C[0x24];
    unsigned long m_30;
    char pad_34[0xC];
    unsigned char m_40;
};
signed char BagOBufs::IsReadyForMoreJobs(void) {
    signed char v1;
    v1 = 0;
    if (m_40 != 0 && m_0 == 0) {
        v1 = (long)m_30 < (long)m_8;
    }
    return v1;
}

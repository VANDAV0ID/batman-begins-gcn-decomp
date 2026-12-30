// @match AddJob__8BagOBufsll
// 0x802D8F78, 144 bytes: BagOBufs::AddJob(long, long)
struct BagOBufs;
struct S_el0;
struct S_el1;
struct S_el2;
struct S_w3_18;
struct S_w5_1C;
struct S_el0 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct BagOBufs {
    void AddJob(long, long);
    long IsReadyForMoreJobs(void);
    char pad_0[0x8];
    unsigned long m_8;
    char pad_C[0x4];
    S_el0 m_10[1];
    char pad_20[0x10];
    unsigned long m_30;
    char pad_34[0xC];
    unsigned char m_40;
};
struct S_el1 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct S_el2 {
    unsigned long m_0;
    char pad_4[0xC];
};
struct S_w3_18 {
    char pad_0[0x18];
    S_el1 m_18[1];
};
struct S_w5_1C {
    char pad_0[0x1C];
    S_el2 m_1C[1];
};
void BagOBufs::AddJob(long a1, long a2) {
    unsigned long v1;
    if (a2 <= 0) {
        return;
    }
    if (IsReadyForMoreJobs() == 0) {
        return;
    }
    m_10[m_30].m_0 = 0;
    ((S_w3_18 *)this)->m_18[m_30].m_0 = a1;
    ((S_w5_1C *)this)->m_1C[m_30].m_0 = a2;
    v1 = m_30 + 1;
    m_30 = v1;
    if ((long)v1 < (long)m_8) {
        return;
    }
    m_40 = 0;
}

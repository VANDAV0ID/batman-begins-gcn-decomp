// @match HasProblem__8BagOBufs
// 0x802D8E4C, 12 bytes: BagOBufs::HasProblem(void)
struct BagOBufs;
struct BagOBufs {
    signed char HasProblem(void);
    char pad_0[0xC];
    signed char m_C;
};
signed char BagOBufs::HasProblem(void) {
    return m_C;
}

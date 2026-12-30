// @match AlignText__C10EXMemBlock
// 0x8023D1A8, 44 bytes: EXMemBlock::AlignText(void) const
struct EXMemBlock;
struct EXMemHeap;
struct EXMemBlock {
    unsigned long AlignText(void) const;
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct EXMemHeap {
    static char m_gAlignTxt[];
};
unsigned long EXMemBlock::AlignText(void) const {
    char *v1;
    unsigned long v2;
    v1 = EXMemHeap::m_gAlignTxt;
    if ((m_8 & 1) == 0) {
        v2 = (m_C << 2) & 28;
    } else {
        v2 = 0;
    }
    return *(unsigned long *)(v1 + v2);
}

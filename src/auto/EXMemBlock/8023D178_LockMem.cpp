// @match LockMem__10EXMemBlockSc
// 0x8023D178, 48 bytes: EXMemBlock::LockMem(signed char)
struct EXMemBlock;
struct EXMemBlock {
    unsigned long LockMem(signed char);
    char pad_0[0xB];
    unsigned char m_B;
};
unsigned long EXMemBlock::LockMem(signed char a1) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_B & 8;
    if (a1) {
        v2 = *(unsigned long *)((char *)this + 8) | 8;
    } else {
        v2 = *(unsigned long *)((char *)this + 8) & -9;
    }
    *(unsigned long *)((char *)this + 8) = v2;
    return v1;
}

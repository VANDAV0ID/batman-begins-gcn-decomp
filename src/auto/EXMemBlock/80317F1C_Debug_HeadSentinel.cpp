// @match Debug_HeadSentinel__C10EXMemBlock
// 0x80317F1C, 8 bytes: EXMemBlock::Debug_HeadSentinel(void) const
struct EXMemBlock;
struct EXMemBlock {
    char *Debug_HeadSentinel(void) const;
};
char *EXMemBlock::Debug_HeadSentinel(void) const {
    return (char *)this + 16;
}

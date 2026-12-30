// @match Empty__9EXWString
// 0x8028BF14, 32 bytes: EXWString::Empty(void)
struct EXWString;
struct EXWString {
    void Empty(void);
    void DeallocMem(void);
};
void EXWString::Empty(void) {
    DeallocMem();
}

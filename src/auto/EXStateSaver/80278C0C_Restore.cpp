// @match Restore__C12EXStateSaverR8EXStringUl
// 0x80278C0C, 8 bytes: EXStateSaver::Restore(EXString &, unsigned long) const
struct EXStateSaver;
struct EXString;
struct EXStateSaver {
    unsigned long Restore(EXString &, unsigned long) const;
};
unsigned long EXStateSaver::Restore(EXString &a1, unsigned long a2) const {
    return a2;
}

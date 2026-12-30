// @match Debug_HashCodeName__14EXHashCodeFileUl
// 0x80201384, 8 bytes: EXHashCodeFile::Debug_HashCodeName(unsigned long)
struct EXHT;
struct EXHashCodeFile;
struct EXHT {
    static unsigned long HashCodeNotFoundMessage;
};
struct EXHashCodeFile {
    unsigned long Debug_HashCodeName(unsigned long);
};
unsigned long EXHashCodeFile::Debug_HashCodeName(unsigned long a1) {
    return EXHT::HashCodeNotFoundMessage;
}

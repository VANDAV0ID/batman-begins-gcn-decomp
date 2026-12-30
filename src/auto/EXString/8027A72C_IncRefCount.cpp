// @match IncRefCount__8EXString
// 0x8027A72C, 32 bytes: EXString::IncRefCount(void)
struct EXString;
struct S_v1;
struct EXString {
    unsigned long IncRefCount(void);
    unsigned long m_0;
};
unsigned long EXString::IncRefCount(void) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0;
    if (v1) {
        v2 = *(unsigned long *)((char *)v1 + -8) + 1;
        *(unsigned long *)((char *)v1 + -8) = v2;
        return v2;
    }
    return 0;
}

// @match CreateObject__15EXSpineModifier
// 0x80213958, 44 bytes: EXSpineModifier::CreateObject(void)
struct EXSpineModifier;
struct EXSpineModifier {
    static EXSpineModifier *CreateObject(void);
    EXSpineModifier(void);
    long m_0[18];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXSpineModifier *EXSpineModifier::CreateObject(void) {
    return new EXSpineModifier;
}

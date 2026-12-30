// @match CreateObject__8EXPCloth
// 0x8026A140, 44 bytes: EXPCloth::CreateObject(void)
struct EXPCloth;
struct EXPCloth {
    static EXPCloth *CreateObject(void);
    EXPCloth(void);
    long m_0[54];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXPCloth *EXPCloth::CreateObject(void) {
    return new EXPCloth;
}

// @match CreateObject__8EX6DAnim
// 0x80251D0C, 44 bytes: EX6DAnim::CreateObject(void)
struct EX6DAnim;
struct EX6DAnim {
    static EX6DAnim *CreateObject(void);
    EX6DAnim(void);
    long m_0[50];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EX6DAnim *EX6DAnim::CreateObject(void) {
    return new EX6DAnim;
}

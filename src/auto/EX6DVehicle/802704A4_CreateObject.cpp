// @match CreateObject__11EX6DVehicle
// 0x802704A4, 44 bytes: EX6DVehicle::CreateObject(void)
struct EX6DVehicle;
struct EX6DVehicle {
    static EX6DVehicle *CreateObject(void);
    EX6DVehicle(void);
    long m_0[140];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EX6DVehicle *EX6DVehicle::CreateObject(void) {
    return new EX6DVehicle;
}

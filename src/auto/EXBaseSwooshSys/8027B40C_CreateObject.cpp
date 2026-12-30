// @match CreateObject__15EXBaseSwooshSys
// 0x8027B40C, 44 bytes: EXBaseSwooshSys::CreateObject(void)
struct EXBaseSwooshSys;
struct EXBaseSwooshSys {
    static EXBaseSwooshSys *CreateObject(void);
    EXBaseSwooshSys(void);
    long m_0[56];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXBaseSwooshSys *EXBaseSwooshSys::CreateObject(void) {
    return new EXBaseSwooshSys;
}

// @match CreateObject__11EXSwooshSys
// 0x8027B438, 44 bytes: EXSwooshSys::CreateObject(void)
struct EXSwooshSys;
struct EXSwooshSys {
    static EXSwooshSys *CreateObject(void);
    EXSwooshSys(void);
    long m_0[60];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXSwooshSys *EXSwooshSys::CreateObject(void) {
    return new EXSwooshSys;
}

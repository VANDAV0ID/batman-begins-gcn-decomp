// @match CreateObject__18EXPAttachedClothWS
// 0x8026A16C, 44 bytes: EXPAttachedClothWS::CreateObject(void)
struct EXPAttachedClothWS;
struct EXPAttachedClothWS {
    static EXPAttachedClothWS *CreateObject(void);
    EXPAttachedClothWS(void);
    long m_0[76];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXPAttachedClothWS *EXPAttachedClothWS::CreateObject(void) {
    return new EXPAttachedClothWS;
}

// @match CreateObject__10EX6DObject
// 0x80251B8C, 44 bytes: EX6DObject::CreateObject(void)
struct EX6DObject;
struct EX6DObject {
    static EX6DObject *CreateObject(void);
    EX6DObject(void);
    long m_0[24];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EX6DObject *EX6DObject::CreateObject(void) {
    return new EX6DObject;
}

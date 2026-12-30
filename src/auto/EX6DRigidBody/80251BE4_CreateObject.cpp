// @match CreateObject__13EX6DRigidBody
// 0x80251BE4, 44 bytes: EX6DRigidBody::CreateObject(void)
struct EX6DRigidBody;
struct EX6DRigidBody {
    static EX6DRigidBody *CreateObject(void);
    EX6DRigidBody(void);
    long m_0[120];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EX6DRigidBody *EX6DRigidBody::CreateObject(void) {
    return new EX6DRigidBody;
}

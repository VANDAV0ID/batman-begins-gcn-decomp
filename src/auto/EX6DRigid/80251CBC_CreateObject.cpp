// @match CreateObject__9EX6DRigid
// 0x80251CBC, 80 bytes: EX6DRigid::CreateObject(void)
struct EX6DRigid;
struct EX6DRigidBody;
struct S_v1;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EX6DRigidBody {
    EX6DRigidBody(void);
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DRigid : EX6DRigidBody {
    EX6DRigid(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_10[0x130];
    unsigned long m_140;
    char pad_144[0x9C];
};
struct S_v1 {
    char pad_0[0x140];
    unsigned long m_140;
};
S_v1 *EX6DRigid::CreateObject(void) {
    EX6DRigid *v1;
    v1 = new EX6DRigid;
    v1->m_140 = 0;
    return (S_v1 *)v1;
}

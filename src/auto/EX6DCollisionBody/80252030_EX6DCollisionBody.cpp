// @match __17EX6DCollisionBodyP13EX6DRigidBodyUl
// 0x80252030, 104 bytes: EX6DCollisionBody::EX6DCollisionBody(EX6DRigidBody *, unsigned long)
struct EX6DCollisionBody;
struct EX6DRigidBody;
struct EX6DCollisionBody {
    EX6DCollisionBody(EX6DRigidBody *, unsigned long);
    void ResetVars(void);
    char pad_0[0x40];
    EX6DRigidBody *m_40;
    char pad_44[0x8];
    unsigned long m_4C;
    unsigned long m_50;
    unsigned long m_54;
    char pad_58[0x4];
    unsigned long m_5C;
};
long _EXAlloc(unsigned int, unsigned long);
EX6DCollisionBody::EX6DCollisionBody(EX6DRigidBody *a1, unsigned long a2) {
    ResetVars();
    m_40 = a1;
    m_4C = _EXAlloc(a2 << 6, 0);
    m_50 = _EXAlloc(a2 << 2, 0);
    m_54 = a2;
    m_5C = 8;
}

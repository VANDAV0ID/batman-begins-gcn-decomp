// @match _._10EX6DObject
// 0x80251DB4, 104 bytes: EX6DObject::~EX6DObject(void)
struct EX6DManager;
struct EX6DObject;
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
struct EX6DManager {
    void RemoveBody(EX6DObject *);
};
struct EXItemPhysics {
    ~EXItemPhysics(void) {}
    char pad_0[0xC];
    virtual void vf_008(void);
};
struct EX6DObject : EXItemPhysics {
    ~EX6DObject(void);
    virtual void vf_00C(void);
    char pad_10[0x38];
    unsigned long m_48;
};
void EXFree(void *);
EX6DObject::~EX6DObject(void) {
    EX6DManager *v1;
    v1 = (EX6DManager *)m_48;
    if (v1) {
        v1->RemoveBody(this);
    }
}

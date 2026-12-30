// @match _._13EX6DBodyGroup
// 0x80318A4C, 64 bytes: EX6DBodyGroup::~EX6DBodyGroup(void)
struct EX6DBodyGroup;
struct EX6DObject;
struct EX6DObject {
    ~EX6DObject(void);
    char pad_0[0x6C];
    unsigned long m_6C;
};
struct EX6DBodyGroup : EX6DObject {
    ~EX6DBodyGroup(void);
};
void EXFree(void *);
EX6DBodyGroup::~EX6DBodyGroup(void) {
    EXFree((void *)m_6C);
}

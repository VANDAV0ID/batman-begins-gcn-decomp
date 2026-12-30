// @match DestroyEntity__11XCtrlEntity
// 0x8005FFCC, 100 bytes: XCtrlEntity::DestroyEntity(void)
struct S_v1;
struct XCtrlEntity;
struct S_v1_base {
    char pad_0[0x18];
    virtual ~S_v1_base(void);
};
struct S_v1 : S_v1_base {
};
struct XCtrlEntity {
    void DestroyEntity(void);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
};
void XCtrlEntity::DestroyEntity(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_68;
    delete v1;
    m_68 = 0;
    m_6C &= -2;
    m_74 = 0;
    m_70 = 0;
}

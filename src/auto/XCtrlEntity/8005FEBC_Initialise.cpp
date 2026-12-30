// @match Initialise__11XCtrlEntity
// 0x8005FEBC, 48 bytes: XCtrlEntity::Initialise(void)
struct S_v1;
struct XCtrlEntity;
struct S_v1 {
    char pad_0[0x4];
    float m_4;
    float m_8;
    float m_C;
};
struct XCtrlEntity {
    void Initialise(void);
    char pad_0[0x68];
    unsigned long m_68;
    char pad_6C[0x4];
    unsigned long m_70;
    unsigned long m_74;
    float m_78;
};
void XCtrlEntity::Initialise(void) {
    S_v1 *v1;
    v1 = (S_v1 *)((char *)this + 120);
    m_78 = 1.0f;
    m_68 = 0;
    m_70 = 0;
    m_74 = 0;
    v1->m_4 = 1.0f;
    v1->m_8 = 1.0f;
    v1->m_C = 1.0f;
}

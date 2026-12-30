// @match CollapseEntity__11XCtrlEntity
// 0x800604DC, 120 bytes: XCtrlEntity::CollapseEntity(void)
struct S_v2;
struct XCtrlEntity;
struct S_v2_base {
    char pad_0[0x18];
    virtual void vf_008(long);
};
struct S_v2 : S_v2_base {
};
struct XCtrlEntity {
    void CollapseEntity(void);
    char pad_0[0x68];
    unsigned long m_68;
    unsigned long m_6C;
};
void XCtrlEntity::CollapseEntity(void) {
    long v1;
    S_v2 *v2;
    v1 = 1;
    if ((m_6C & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        v2 = (S_v2 *)m_68;
        if (v2) {
            v2->vf_008(3);
        }
    }
    m_68 = 0;
    m_6C &= -2;
}

// @match ValidateData__15XReactionEntity
// 0x800796F8, 76 bytes: XReactionEntity::ValidateData(void)
struct S_v1;
struct XReactionEntity;
struct S_v1_base {
    virtual void vf_008(void);
    virtual void vf_00C(void);
};
struct S_v1 : S_v1_base {
};
struct XReactionEntity {
    void ValidateData(void);
    unsigned long m_0;
    char pad_4[0x4];
    unsigned long m_8;
};
void XReactionEntity::ValidateData(void) {
    S_v1 *v1;
    if (m_0 == -1) {
        m_0 = 0;
    }
    v1 = (S_v1 *)m_8;
    if (v1 == 0) {
        return;
    }
    v1->vf_00C();
}

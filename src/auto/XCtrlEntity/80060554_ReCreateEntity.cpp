// @match ReCreateEntity__11XCtrlEntity
// 0x80060554, 84 bytes: XCtrlEntity::ReCreateEntity(void)
struct XCtrlEntity;
struct XCtrlEntity {
    void ReCreateEntity(void);
    void CreateEntity(unsigned long, unsigned long);
    char pad_0[0x6C];
    unsigned long m_6C;
    unsigned long m_70;
    unsigned long m_74;
};
void XCtrlEntity::ReCreateEntity(void) {
    long v1;
    unsigned long v2;
    unsigned long v3;
    v1 = 1;
    if ((m_6C & 1) == 0) {
        v1 = 0;
    }
    if (v1) {
        return;
    }
    v2 = m_70;
    if (v2 == 0) {
        return;
    }
    v3 = m_74;
    if (v3 == 0) {
        return;
    }
    CreateEntity(v2, v3);
}

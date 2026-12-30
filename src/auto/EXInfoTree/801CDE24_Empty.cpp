// @match Empty__10EXInfoTree
// 0x801CDE24, 124 bytes: EXInfoTree::Empty(void)
struct EXInfoTree;
struct EXInfoTree_base {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    char pad_10[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void DelSection(unsigned long);
};
struct EXInfoTree : EXInfoTree_base {
    void Empty(void);
};
void EXInfoTree::Empty(void) {
    long v1;
    long v2;
    v1 = 1;
    if ((unsigned long)v1 >= m_8) {
        return;
    }
    v2 = 48;
    do {
        if ((*(unsigned long *)(m_C + v2 + 44) & 64) == 0) {
            DelSection(v1);
        }
        v1 = v1 + 1;
        v2 = v2 + 48;
    } while ((unsigned long)v1 < m_8);
}

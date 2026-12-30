// @match Copy__10EXMemBlockP10EXMemBlock
// 0x8023D0C0, 184 bytes: EXMemBlock::Copy(EXMemBlock *)
struct EXMemBlock;
struct S_EXMemBlock_4;
struct S_ret_80317F1C;
struct S_v2;
struct EXMemBlock {
    void Copy(EXMemBlock *);
    S_ret_80317F1C *Debug_HeadSentinel(void) const;
    unsigned long m_0;
    S_EXMemBlock_4 *m_4;
    unsigned long m_8;
    unsigned long m_C;
};
struct S_EXMemBlock_4 {
    char pad_0[0x8];
    EXMemBlock *m_8;
};
struct S_ret_80317F1C {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    void *m_0;
};
void EXMemBlock::Copy(EXMemBlock *a1) {
    unsigned long v1;
    S_v2 *v2;
    m_C = (m_C & -16) | (a1->m_C & 15);
    m_8 = (m_8 & -16) | (a1->m_8 & 15);
    m_4 = (S_EXMemBlock_4 *)a1->m_4;
    m_0 = a1->m_0;
    v1 = a1->Debug_HeadSentinel()->m_4;
    Debug_HeadSentinel()->m_4 = v1;
    if ((m_8 & 4)) {
        m_4->m_8 = this;
        a1->m_8 &= -5;
    }
    v2 = (S_v2 *)m_0;
    if (v2 == 0) {
        return;
    }
    v2->m_0 = (void *)((char *)this + 32);
}

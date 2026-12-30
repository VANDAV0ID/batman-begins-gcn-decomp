// @match DestroyList__10XChildList
// 0x800820D8, 188 bytes: XChildList::DestroyList(void)
struct S_v3;
struct XChildList;
struct S_v3_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x5C];
    virtual void vf_008(long);
};
struct S_v3 : S_v3_base {
};
struct XChildList {
    void DestroyList(void);
    unsigned long *m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void EXFree(void *);
void XChildList::DestroyList(void) {
    long v1;
    S_v3 *v3;
    long v4;
    unsigned long v5;
    v1 = 0;
    while (v1 < (long)m_4) {
        v3 = (S_v3 *)((unsigned long *)m_0)[v1];
        if (v3) {
            v4 = 1;
            if ((v3->m_4 & 0x10000) == 0) {
                v4 = 0;
            }
            if (v4) {
                v3->vf_008(3);
                ((unsigned long *)m_0)[v1] = 0;
            }
        }
        v1 = v1 + 1;
    }
    v5 = (long)m_0;
    if (v5) {
        EXFree((void *)v5);
    }
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

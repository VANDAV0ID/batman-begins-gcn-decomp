// @match DestroyList__17XEffectEntityList
// 0x8007B108, 88 bytes: XEffectEntityList::DestroyList(void)
struct XEffectEntityList;
struct XEffectEntityList {
    void DestroyList(void);
    void EmptyList(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void EXFree(void *);
void XEffectEntityList::DestroyList(void) {
    unsigned long v1;
    if (m_0 == 0) {
        return;
    }
    EmptyList();
    v1 = m_0;
    if (v1) {
        EXFree((void *)v1);
    }
    m_0 = 0;
    m_4 = 0;
    m_8 = 0;
}

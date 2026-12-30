// @match Release__9EXGDiData
// 0x80297938, 200 bytes: EXGDiData::Release(void)
struct EXGDiData;
struct EXGDiData {
    void Release(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
    unsigned long m_10;
    unsigned long m_14;
    unsigned long m_18;
};
void EXAllocSetCacheDel(void *, unsigned short, unsigned short, void **);
void EXFree(void *);
void EXGDiData::Release(void) {
    unsigned long v1;
    unsigned long v2;
    unsigned long v3;
    unsigned long v4;
    unsigned long v5;
    v1 = m_C;
    if (v1) {
        EXAllocSetCacheDel((void *)v1, 2, 0, 0);
        m_C = 0;
    }
    v2 = m_10;
    if (v2) {
        EXAllocSetCacheDel((void *)v2, 2, 0, 0);
        m_10 = 0;
    }
    v3 = m_8;
    if (v3) {
        EXAllocSetCacheDel((void *)v3, 2, 0, 0);
        m_8 = 0;
    }
    v4 = m_18;
    if (v4) {
        EXFree((void *)v4);
    }
    v5 = m_14;
    if (v5 == 0) {
        return;
    }
    EXAllocSetCacheDel((void *)v5, 2, 0, 0);
    m_14 = 0;
}

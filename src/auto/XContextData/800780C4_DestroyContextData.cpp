// @match DestroyContextData__12XContextData
// 0x800780C4, 68 bytes: XContextData::DestroyContextData(void)
struct XContextData;
struct XContextData {
    void DestroyContextData(void);
    unsigned long m_0;
    unsigned long m_4;
};
void EXFree(void *);
void XContextData::DestroyContextData(void) {
    unsigned long v1;
    v1 = m_0;
    if (v1) {
        EXFree((void *)v1);
    }
    m_0 = 0;
    m_4 = 0;
}

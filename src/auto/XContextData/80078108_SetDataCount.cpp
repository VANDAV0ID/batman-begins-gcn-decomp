// @match SetDataCount__12XContextDataUl
// 0x80078108, 100 bytes: XContextData::SetDataCount(unsigned long)
struct XContextData;
struct XContextData {
    long SetDataCount(unsigned long);
    void DestroyContextData(void);
    unsigned long m_0;
    unsigned long m_4;
};
long _EXAlloc(unsigned int, unsigned long);
long XContextData::SetDataCount(unsigned long a1) {
    long v1;
    DestroyContextData();
    if (a1 == 0) {
        return 1;
    }
    v1 = _EXAlloc(a1 * 76, 0);
    m_0 = v1;
    if (v1 == 0) {
        return 0;
    }
    m_4 = a1;
    return 1;
}

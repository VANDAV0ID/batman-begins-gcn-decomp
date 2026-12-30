// @match __12XMallocScopeUl
// 0x80086B84, 20 bytes: XMallocScope::XMallocScope(unsigned long)
struct EXMemBlock;
struct XMallocScope;
struct EXMemBlock {
    static unsigned long m_gMallocID;
};
struct XMallocScope {
    XMallocScope(unsigned long);
    unsigned long m_0;
};
XMallocScope::XMallocScope(unsigned long a1) {
    m_0 = EXMemBlock::m_gMallocID;
    EXMemBlock::m_gMallocID = a1;
}

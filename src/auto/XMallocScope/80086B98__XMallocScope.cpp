// @match _._12XMallocScope
// 0x80086B98, 48 bytes: XMallocScope::~XMallocScope(void)
struct EXMemBlock;
struct XMallocScope;
struct EXMemBlock {
    static unsigned long m_gMallocID;
};
struct XMallocScope {
    ~XMallocScope(void);
    unsigned long m_0;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XMallocScope::~XMallocScope(void) {
    EXMemBlock::m_gMallocID = m_0;
}

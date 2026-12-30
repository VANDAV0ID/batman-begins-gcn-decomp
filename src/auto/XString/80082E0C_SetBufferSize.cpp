// @match SetBufferSize__7XStringl
// 0x80082E0C, 156 bytes: XString::SetBufferSize(long)
struct S_v1;
struct XMallocScope;
struct XString;
struct S_v1 {
    short m_0;
};
struct XMallocScope {
    XMallocScope(unsigned long);
    ~XMallocScope(void);
    long m_0[2];
};
struct XString {
    long SetBufferSize(long);
    void DestroyString(void);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
    unsigned long m_C;
};
long _EXAlloc(unsigned int, unsigned long);
long XString::SetBufferSize(long a1) {
    S_v1 *v1;
    XMallocScope l8(2);
    if (a1 > 0) {
        DestroyString();
        v1 = (S_v1 *)_EXAlloc(a1 << 1, 0);
        m_0 = (long)v1;
        if (v1) {
            m_4 = a1;
            v1->m_0 = 0;
            m_8 = 0;
            m_C = 0;
            return 1;
        }
    }
    return 0;
}

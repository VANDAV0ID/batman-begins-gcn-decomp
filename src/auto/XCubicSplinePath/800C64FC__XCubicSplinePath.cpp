// @match _._16XCubicSplinePath
// 0x800C64FC, 108 bytes: XCubicSplinePath::~XCubicSplinePath(void)
struct XCubicSplinePath;
struct XCubicSplinePath {
    ~XCubicSplinePath(void);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXFree(void *);
inline void operator delete(void *p) { EXFree(p); }
XCubicSplinePath::~XCubicSplinePath(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_8;
    if (v1) {
        EXFree((void *)v1);
        m_8 = 0;
    }
    v2 = m_C;
    if (v2) {
        EXFree((void *)v2);
        m_C = 0;
    }
}

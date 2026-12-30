// @match Path__16XCubicSplinePath
// 0x800C75F0, 44 bytes: XCubicSplinePath::Path(void)
struct EXItemEnv;
struct XCubicSplinePath;
struct EXItemEnv {
    void GetPath(long) const;
};
struct XCubicSplinePath {
    void Path(void);
    unsigned long m_0;
};
extern "C" char gTheItemEnv[];
void XCubicSplinePath::Path(void) {
    ((EXItemEnv *)gTheItemEnv)->GetPath(m_0);
}

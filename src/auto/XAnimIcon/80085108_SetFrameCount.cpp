// @match SetFrameCount__9XAnimIconl
// 0x80085108, 100 bytes: XAnimIcon::SetFrameCount(long)
struct XAnimIcon;
struct XAnimIcon {
    long SetFrameCount(long);
    void DestroyFrames(void);
    char pad_0[0x34];
    unsigned long m_34;
    unsigned long m_38;
};
long _EXAlloc(unsigned int, unsigned long);
long XAnimIcon::SetFrameCount(long a1) {
    long v1;
    DestroyFrames();
    if (a1 <= 0) {
        return 1;
    }
    v1 = _EXAlloc(a1 << 4, 0);
    m_34 = v1;
    if (v1 == 0) {
        return 0;
    }
    m_38 = a1;
    return 1;
}

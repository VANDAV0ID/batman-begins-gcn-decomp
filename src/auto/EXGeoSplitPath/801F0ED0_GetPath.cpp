// @match GetPath__C14EXGeoSplitPathi
// 0x801F0ED0, 56 bytes: EXGeoSplitPath::GetPath(int) const
struct EXGeoSplitPath;
struct EXGeoSplitPath {
    long GetPath(int) const;
    char pad_0[0x4C];
    unsigned long m_4C;
};
inline char *RelGet(const void *p) { unsigned long o = *(unsigned long *)p; return o ? (char *)p + o : 0; }
long EXGeoSplitPath::GetPath(int a1) const {
    long v2;
    long v4;
    v2 = (long)RelGet((char *)this + 76);
    v4 = a1 << 2;
    return (long)RelGet((void *)(v2 + v4));
}

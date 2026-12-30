// @match SetActiveSkin__21EXItemRender_SkinAnimii
// 0x802395AC, 96 bytes: EXItemRender_SkinAnim::SetActiveSkin(int, int)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinInfo;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
struct EXItemRender_SkinAnim {
    unsigned long SetActiveSkin(int, int);
    char pad_0[0x50];
    unsigned long m_50;
    unsigned long m_54;
};
struct EXItemRender_SkinInfo {
    EXItemRender_SkinInfo(void);
    long m_0[21];
};
unsigned long EXItemRender_SkinAnim::SetActiveSkin(int a1, int a2) {
    long v1;
    char *v2;
    unsigned long v3;
    v1 = a1 << 2;
    v2 = (char *)this + 152;
    if (*(unsigned long *)(v2 + v1) == 0) {
        *(unsigned long *)(v2 + v1) = (long)new EXItemRender_SkinInfo;
    }
    m_50 = a1;
    v3 = *(unsigned long *)(v2 + v1);
    m_54 = v3;
    return v3;
}

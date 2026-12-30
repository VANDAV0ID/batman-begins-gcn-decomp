// @match CreateObject__21EXItemRender_SkinAnim
// 0x80234890, 44 bytes: EXItemRender_SkinAnim::CreateObject(void)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnim {
    static EXItemRender_SkinAnim *CreateObject(void);
    EXItemRender_SkinAnim(void);
    long m_0[84];
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXItemRender_SkinAnim *EXItemRender_SkinAnim::CreateObject(void) {
    return new EXItemRender_SkinAnim;
}

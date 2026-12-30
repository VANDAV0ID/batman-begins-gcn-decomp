// @match __21EXItemRender_SkinInfo
// 0x8023492C, 88 bytes: EXItemRender_SkinInfo::EXItemRender_SkinInfo(void)
struct EXItemRender_SkinInfo;
struct S_v1;
struct S_v2;
struct EXItemRender_SkinInfo {
    EXItemRender_SkinInfo(void);
    void Initialise(void);
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct S_v1 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
EXItemRender_SkinInfo::EXItemRender_SkinInfo(void) {
    S_v1 *v1;
    S_v2 *v2;
    v1 = (S_v1 *)((char *)this + 40);
    m_20 = 0;
    m_24 = 0;
    v2 = (S_v2 *)((char *)this + 56);
    v1->m_8 = -1;
    v1->m_C = 0;
    v2->m_8 = -1;
    v2->m_C = 0;
    Initialise();
}

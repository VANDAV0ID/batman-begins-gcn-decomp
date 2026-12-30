// @match CalcMatrix__21EXItemRender_SkinAnim
// 0x8029E594, 120 bytes: EXItemRender_SkinAnim::CalcMatrix(void)
struct EXItemRender_SkinAnim;
struct EXItemRender_SkinAnimSection;
struct EXMatrix;
struct S_v2;
struct EXItemRender_SkinAnim {
    void CalcMatrix(void);
    void CalcSectionMatrix(EXItemRender_SkinAnimSection *, EXMatrix *);
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x8];
    unsigned char m_10;
    char pad_11[0x23];
    EXItemRender_SkinAnimSection *m_34;
    char pad_38[0x4];
    EXMatrix *m_3C;
};
struct S_v2 {
    unsigned long m_0;
};
void EXItemRender_SkinAnim::CalcMatrix(void) {
    unsigned long v1;
    S_v2 *v2;
    v1 = 4;
    v2 = (S_v2 *)((char *)this + 332);
    do {
        v2->m_0 = 0;
        v2 = (S_v2 *)((char *)v2 + -4);
    } while (--v1);
    CalcSectionMatrix(m_34, m_3C);
    if (m_4) {
        ((void (*)(long, char *))m_4)(1, (char *)this);
    }
    m_10 = 1;
}

// @match __12EXItemRender
// 0x80234840, 28 bytes: EXItemRender::EXItemRender(void)
struct EXItemRender;
struct EXItemRender {
    EXItemRender(void);
    char pad_0[0x4];
    unsigned long m_4;
    virtual void vf_008(void);
};
EXItemRender::EXItemRender(void) {
    m_4 = 0;
}

// @match DestroyEffectData__10XVisHudObj
// 0x80065A7C, 84 bytes: XVisHudObj::DestroyEffectData(void)
struct S_v1;
struct XVisHudObj;
struct S_v1_base {
    virtual void vf_008(long);
};
struct S_v1 : S_v1_base {
};
struct XVisHudObj {
    void DestroyEffectData(void);
    char pad_0[0x6C];
    unsigned long m_6C;
    unsigned long m_70;
};
void XVisHudObj::DestroyEffectData(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_6C;
    if (v1) {
        v1->vf_008(3);
    }
    m_6C = 0;
    m_70 = 0;
}

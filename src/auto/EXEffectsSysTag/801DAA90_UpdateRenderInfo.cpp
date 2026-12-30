// @match UpdateRenderInfo__C15EXEffectsSysTagR12EXRenderInfo
// 0x801DAA90, 88 bytes: EXEffectsSysTag::UpdateRenderInfo(EXRenderInfo &) const
struct EXEffectsSysTag;
struct EXRenderInfo;
struct S_v1;
struct EXEffectsSysTag {
    void UpdateRenderInfo(EXRenderInfo &) const;
    unsigned long m_0;
};
struct S_v1_base {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4C];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(char *);
};
struct S_v1 : S_v1_base {
};
void EXEffectsSysTag::UpdateRenderInfo(EXRenderInfo &a1) const {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    while (v1) {
        v1->vf_010((char *)&a1);
        v1 = (S_v1 *)v1->m_4;
    }
}

// @match UpdateRenderInfo__12EXEffectsSysR12EXRenderInfo
// 0x801DA7AC, 76 bytes: EXEffectsSys::UpdateRenderInfo(EXRenderInfo &)
struct EXEffectsSys;
struct EXRenderInfo;
struct S_copy48;
struct EXEffectsSys {
    void UpdateRenderInfo(EXRenderInfo &);
};
struct S_copy48 {
    long m_0[12];
};
void EXEffectsSys::UpdateRenderInfo(EXRenderInfo &a1) {
    *(S_copy48 *)((char *)this + 32) = *(S_copy48 *)&a1;
}

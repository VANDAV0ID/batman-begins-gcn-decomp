// @match DoUpdate__15XDCmd_PlaySound
// 0x800AA22C, 100 bytes: XDCmd_PlaySound::DoUpdate(void)
struct EXSoundTag;
struct EXVector;
struct S_XDCmd_PlaySound_0;
struct S_v1;
struct XDCmd_PlaySound;
struct XDynamicCmdBase;
struct EXSoundTag {
    void UpdatePosition(EXVector &) const;
};
struct S_XDCmd_PlaySound_0 {
    unsigned long m_0;
};
struct S_v1 {
    unsigned long m_0;
};
struct XDCmd_PlaySound {
    void DoUpdate(void);
    S_XDCmd_PlaySound_0 *m_0;
};
struct XDynamicCmdBase {
    long SoundTag(void);
};
void XDCmd_PlaySound::DoUpdate(void) {
    S_v1 *v1;
    if (((XDynamicCmdBase *)this)->SoundTag() == 0) {
        return;
    }
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    if (v1->m_0 == 0) {
        return;
    }
    ((EXSoundTag *)((XDynamicCmdBase *)this)->SoundTag())->UpdatePosition(*(EXVector *)(m_0->m_0 + 208));
}

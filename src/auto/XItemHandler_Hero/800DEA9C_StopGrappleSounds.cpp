// @match StopGrappleSounds__17XItemHandler_Hero
// 0x800DEA9C, 148 bytes: XItemHandler_Hero::StopGrappleSounds(void)
struct EXSoundTag;
struct XItemHandler_Hero;
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
    long IsPlaying(unsigned long) const;
};
struct XItemHandler_Hero {
    void StopGrappleSounds(void);
    char pad_0[0x11D0];
    unsigned long m_11D0;
    unsigned long m_11D4;
};
void XItemHandler_Hero::StopGrappleSounds(void) {
    unsigned long v1;
    unsigned long v2;
    v1 = m_11D0;
    if (v1 != 0 && ((EXSoundTag *)((char *)this + 984))->IsPlaying(v1) != 0) {
        ((EXSoundTag *)((char *)this + 984))->Remove(m_11D0, 1);
    }
    v2 = m_11D4;
    if (v2 != 0 && ((EXSoundTag *)((char *)this + 984))->IsPlaying(v2) != 0) {
        ((EXSoundTag *)((char *)this + 984))->Remove(m_11D4, 1);
    }
    m_11D0 = 0;
    m_11D4 = 0;
}

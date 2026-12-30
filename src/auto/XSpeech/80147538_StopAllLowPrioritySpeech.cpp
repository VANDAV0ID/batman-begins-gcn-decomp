// @match StopAllLowPrioritySpeech__7XSpeech
// 0x80147538, 164 bytes: XSpeech::StopAllLowPrioritySpeech(void)
struct EXBaseSoundManager;
struct EXSoundTag;
struct S_v4;
struct XSpeech;
struct EXBaseSoundManager {
    static unsigned long m_pSoundManager;
};
struct EXSoundTag {
    void Remove(unsigned long, signed char) const;
};
struct S_v4 {
    char pad_0[0x14C];
    unsigned long m_14C;
};
struct XSpeech {
    void StopAllLowPrioritySpeech(void);
    void ClearSlot(unsigned long);
    unsigned long m_0;
    unsigned long m_4;
    unsigned long m_8;
};
void XSpeech::StopAllLowPrioritySpeech(void) {
    long v1;
    XSpeech *v2;
    unsigned long v3;
    S_v4 *v4;
    unsigned long v5;
    if (EXBaseSoundManager::m_pSoundManager == 0) {
        return;
    }
    v1 = 0;
    v2 = this;
    do {
        v3 = v2->m_4;
        if (v3 != 0 && v2->m_8 != 0) {
            v4 = (S_v4 *)v2->m_0;
            if (v4) {
                v5 = v4->m_14C;
                if (v5 == 0) {
                    goto L8;
                }
                ((EXSoundTag *)(v5 + 984))->Remove(v3, 1);
            } else {
                ((EXSoundTag *)((char *)this + 172))->Remove(v3, 1);
            }
L8:;
            ClearSlot(v1);
        }
        v1 = v1 + 1;
        v2 = (XSpeech *)((char *)v2 + 28);
    } while ((unsigned long)v1 <= 5);
}

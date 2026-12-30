// @match Tweak_Track_Reset__8XBatCape
// 0x800E7CE8, 92 bytes: XBatCape::Tweak_Track_Reset(void)
struct XBatCape;
struct XTweakTrack;
struct XBatCape {
    void Tweak_Track_Reset(void);
    void LockBones(signed char, signed char, float, unsigned long);
    char pad_0[0xAC1];
    unsigned char m_AC1;
};
struct XTweakTrack {
    void ResetTimings(void);
};
void XBatCape::Tweak_Track_Reset(void) {
    if (m_AC1) {
        LockBones(0, 1, 0.0f, 0);
    }
    m_AC1 = 0;
    ((XTweakTrack *)((char *)this + 2752))->ResetTimings();
}

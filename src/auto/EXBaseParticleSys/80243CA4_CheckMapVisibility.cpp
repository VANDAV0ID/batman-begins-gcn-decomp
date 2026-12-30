// @match CheckMapVisibility__17EXBaseParticleSysP14EXItemAnimator
// 0x80243CA4, 188 bytes: EXBaseParticleSys::CheckMapVisibility(EXItemAnimator *)
struct EXBaseParticleSys;
struct EXItemAnimator;
struct EXItemEnv;
struct EXMapOn;
struct EXVector;
struct EXBaseParticleSys {
    long CheckMapVisibility(EXItemAnimator *);
    void CalculateEmitterPosition(EXItemAnimator *);
    void CalculateFogSettings(EXMapOn);
    char pad_0[0x58];
    unsigned long m_58;
    char pad_5C[0x18];
    unsigned short m_74;
};
struct EXItemEnv {
    static EXItemEnv *m_pTheItemEnv;
    EXMapOn GetMapOn(EXVector &) const;
    long IsZoneVisible(EXMapOn) const;
};
struct EXMapOn {
    EXMapOn(short v0) { m_0 = v0; }
    short m_0;
};
inline signed char MapNe(EXMapOn a, long b) { return a.m_0 != b; }
long EXBaseParticleSys::CheckMapVisibility(EXItemAnimator *a1) {
    if (m_58) {
        return 1;
    }
    CalculateEmitterPosition(a1);
    if ((m_74 & 8192) == 0) {
        EXMapOn l10 = EXItemEnv::m_pTheItemEnv->GetMapOn(*(EXVector *)((char *)this + 248));
        if (MapNe(l10, -1) == 0) {
            return 1;
        }
        if (EXItemEnv::m_pTheItemEnv->IsZoneVisible(l10) <= 0) {
            return 0;
        }
        CalculateFogSettings(*(EXMapOn *)&l10.m_0);
    }
    return 1;
}

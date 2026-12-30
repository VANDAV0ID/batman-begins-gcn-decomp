// @match OverRides__C15EXSpineModifier
// 0x8021440C, 60 bytes: EXSpineModifier::OverRides(void) const
struct EXSpineModifier;
struct EXSpineModifier {
    long OverRides(void) const;
    char pad_0[0x28];
    float m_28;
    float m_2C;
};
long EXSpineModifier::OverRides(void) const {
    if (m_28 < 0.001f) {
        return 0;
    }
    if (m_2C > 0.998f) {
        return 0;
    }
    return 1;
}

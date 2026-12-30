// @match __ne__C6XStateR6XState
// 0x8014C2DC, 48 bytes: XState::operator!=(XState &) const
struct XState;
struct XState {
    long operator!=(XState &) const;
    unsigned short m_0;
    unsigned short m_2;
};
long XState::operator!=(XState &a1) const {
    long v1;
    v1 = 0;
    if (m_0 != a1.m_0 || m_2 != a1.m_2) {
        v1 = 1;
    }
    return v1;
}

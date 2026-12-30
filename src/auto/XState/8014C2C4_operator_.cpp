// @match __as__6XStateR6XState
// 0x8014C2C4, 24 bytes: XState::operator=(XState &)
struct XState;
struct XState {
    XState *operator=(XState &);
    short m_0;
    short m_2;
};
XState *XState::operator=(XState &a1) {
    m_0 = a1.m_0;
    m_2 = a1.m_2;
    return this;
}

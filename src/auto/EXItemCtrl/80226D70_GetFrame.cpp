// @match GetFrame__C10EXItemCtrl
// 0x80226D70, 8 bytes: EXItemCtrl::GetFrame(void) const
struct EXItemCtrl;
struct EXItemCtrl {
    float GetFrame(void) const;
    char pad_0[0x24];
    float m_24;
};
float EXItemCtrl::GetFrame(void) const {
    return m_24;
}

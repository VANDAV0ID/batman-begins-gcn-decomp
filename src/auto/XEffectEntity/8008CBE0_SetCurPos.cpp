// @match SetCurPos__13XEffectEntityR7EXPoint
// 0x8008CBE0, 20 bytes: XEffectEntity::SetCurPos(EXPoint &)
struct EXPoint;
struct XEffectEntity;
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct XEffectEntity {
    void SetCurPos(EXPoint &);
    unsigned long m_0;
    unsigned long m_4;
};
void XEffectEntity::SetCurPos(EXPoint &a1) {
    m_0 = a1.m_0;
    m_4 = a1.m_4;
}

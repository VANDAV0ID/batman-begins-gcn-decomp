// @match MoveCurPos__13XEffectEntityll
// 0x8008CC10, 28 bytes: XEffectEntity::MoveCurPos(long, long)
struct XEffectEntity;
struct XEffectEntity {
    void MoveCurPos(long, long);
    unsigned long m_0;
    unsigned long m_4;
};
void XEffectEntity::MoveCurPos(long a1, long a2) {
    m_0 += a1;
    m_4 += a2;
}

// @match MoveDestPos__13XEffectEntityll
// 0x8008CBF4, 28 bytes: XEffectEntity::MoveDestPos(long, long)
struct XEffectEntity;
struct XEffectEntity {
    void MoveDestPos(long, long);
    char pad_0[0x10];
    unsigned long m_10;
    unsigned long m_14;
};
void XEffectEntity::MoveDestPos(long a1, long a2) {
    m_10 += a1;
    m_14 += a2;
}

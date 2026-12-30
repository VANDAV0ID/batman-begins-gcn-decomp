// @match GetVertexCount__C11EXGeoEntity
// 0x8029B928, 8 bytes: EXGeoEntity::GetVertexCount(void) const
struct EXGeoEntity;
struct EXGeoEntity {
    unsigned long GetVertexCount(void) const;
    char pad_0[0xA8];
    unsigned long m_A8;
};
unsigned long EXGeoEntity::GetVertexCount(void) const {
    return m_A8;
}

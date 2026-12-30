// @match InitialiseGDiCount__15EXGeoBaseEntityRUs
// 0x801E2FB8, 28 bytes: EXGeoBaseEntity::InitialiseGDiCount(unsigned short &)
struct EXGeoBaseEntity;
struct EXGeoBaseEntity {
    long InitialiseGDiCount(unsigned short &);
    char pad_0[0x52];
    short m_52;
};
long EXGeoBaseEntity::InitialiseGDiCount(unsigned short &a1) {
    m_52 = *(unsigned short *)(char *)&a1;
    *(short *)(char *)&a1 = *(unsigned short *)(char *)&a1 + 1;
    return 1;
}

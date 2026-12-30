// @match _._18EXItemAnimator_Map
// 0x8021DE94, 96 bytes: EXItemAnimator_Map::~EXItemAnimator_Map(void)
struct EXItemAnimator;
struct EXItemAnimator_Map;
struct EXMapZoneInfoTable;
struct EXMapZoneInfoTable {
    ~EXMapZoneInfoTable(void);
};
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct EXItemAnimator_Map : EXItemAnimator {
    ~EXItemAnimator_Map(void);
    virtual void vf_00C(void);
    char pad_1C[0xF4];
    EXMapZoneInfoTable m_110;
    char pad_114[0x228];
    unsigned long m_33C;
    unsigned long m_340;
};
void EXFree(void *);
EXItemAnimator_Map::~EXItemAnimator_Map(void) {
    m_340 = -1;
    EXFree((void *)m_33C);
}

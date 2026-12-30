// @match __10PathMaster
// 0x80129EB0, 20 bytes: PathMaster::PathMaster(void)
struct PathMaster;
struct PathMaster {
    PathMaster(void);
    unsigned long m_0;
    unsigned long m_4;
};
PathMaster::PathMaster(void) {
    m_0 = 0;
    m_4 = 0;
}

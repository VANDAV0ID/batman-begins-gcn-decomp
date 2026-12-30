// @match UpdateAllPointer__10PathMaster
// 0x80129F8C, 72 bytes: PathMaster::UpdateAllPointer(void)
struct PathListItem;
struct PathMaster;
struct S_v1;
struct S_v2;
struct PathListItem {
    void InitPathPointer(unsigned long);
};
struct PathMaster {
    void UpdateAllPointer(void);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
};
struct S_v2 {
    char pad_0[0xC];
    unsigned long m_C;
};
void PathMaster::UpdateAllPointer(void) {
    S_v1 *v1;
    S_v2 *v2;
    unsigned long v3;
    v1 = (S_v1 *)m_0;
    if (v1 == 0) {
        return;
    }
    do {
        v2 = (S_v2 *)v1;
        v3 = v1->m_4;
        ((PathListItem *)v2)->InitPathPointer(v2->m_C);
        v1 = (S_v1 *)v3;
    } while (v1);
}

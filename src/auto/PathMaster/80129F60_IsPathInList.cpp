// @match IsPathInList__10PathMasterUl
// 0x80129F60, 44 bytes: PathMaster::IsPathInList(unsigned long)
struct PathMaster;
struct S_v1;
struct PathMaster {
    S_v1 *IsPathInList(unsigned long);
    unsigned long m_0;
};
struct S_v1 {
    char pad_0[0x4];
    unsigned long m_4;
    char pad_8[0x4];
    unsigned long m_C;
};
S_v1 *PathMaster::IsPathInList(unsigned long a1) {
    S_v1 *v1;
    unsigned long v2;
    v1 = (S_v1 *)m_0;
    if (v1) {
        do {
            v2 = v1->m_4;
            if (v1->m_C == a1) {
                return v1;
            }
            v1 = (S_v1 *)v2;
        } while (v1);
    }
    return 0;
}

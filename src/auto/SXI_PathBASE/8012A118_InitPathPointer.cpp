// @match InitPathPointer__12SXI_PathBASEUl
// 0x8012A118, 72 bytes: SXI_PathBASE::InitPathPointer(unsigned long)
struct PathMaster;
struct SXI_PathBASE;
struct PathMaster {
    long InitPathListItem(unsigned long);
};
struct SXI_PathBASE {
    long InitPathPointer(unsigned long);
    unsigned long m_0;
};
extern "C" char gPathList;
long SXI_PathBASE::InitPathPointer(unsigned long a1) {
    long v1;
    v1 = ((PathMaster *)(char *)&gPathList)->InitPathListItem(a1);
    if (v1) {
        m_0 = v1;
        return 1;
    }
    return 0;
}

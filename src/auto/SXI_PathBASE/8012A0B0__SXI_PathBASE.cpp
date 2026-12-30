// @match _._12SXI_PathBASE
// 0x8012A0B0, 104 bytes: SXI_PathBASE::~SXI_PathBASE(void)
struct PathMaster;
struct SXI_PathBASE;
struct S_v1;
struct PathMaster {
    void RemovePathListItem(unsigned long);
};
struct S_v1 {
    char pad_0[0xC];
    unsigned long m_C;
};
struct SXI_PathBASE {
    ~SXI_PathBASE(void);
    unsigned long m_0;
    virtual void vf_008(void);
};
void EXFree(void *);
extern "C" char gPathList;
inline void operator delete(void *p) { EXFree(p); }
SXI_PathBASE::~SXI_PathBASE(void) {
    S_v1 *v1;
    v1 = (S_v1 *)m_0;
    if (v1) {
        ((PathMaster *)(char *)&gPathList)->RemovePathListItem(v1->m_C);
        m_0 = 0;
    }
}

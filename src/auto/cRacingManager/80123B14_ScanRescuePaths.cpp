// @match ScanRescuePaths__14cRacingManager
// 0x80123B14, 204 bytes: cRacingManager::ScanRescuePaths(void)
struct SXI_Path;
struct S_v1;
struct S_v4;
struct cRacingManager;
struct SXI_Path_base {
    char pad_0[0x4];
    virtual ~SXI_Path_base(void);
};
struct SXI_Path : SXI_Path_base {
    SXI_Path(void);
    long Init(unsigned long, short, signed char);
    char pad_8[0x38];
};
struct S_v1 {
    SXI_Path *m_0;
};
struct S_v4_base {
    char pad_0[0x4];
    virtual ~S_v4_base(void);
};
struct S_v4 : S_v4_base {
};
struct cRacingManager {
    void ScanRescuePaths(void);
};
extern "C" char lbl_8034A34C[];
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
void cRacingManager::ScanRescuePaths(void) {
    S_v1 *v1;
    long v2;
    long v3;
    S_v4 *v4;
    SXI_Path *v5;
    long v6;
    SXI_Path *v7;
    v1 = (S_v1 *)((char *)this + 676);
    v2 = 0;
    v3 = 40;
    do {
        v4 = (S_v4 *)v1->m_0;
        delete v4;
        v5 = new SXI_Path;
        v1->m_0 = v5;
        if (v5) {
            v6 = v5->Init(*(unsigned long *)(lbl_8034A34C + v2), 0, 1);
            if (v6 == 0) {
                v7 = v1->m_0;
                delete v7;
                v1->m_0 = (SXI_Path *)v6;
            }
        }
        v1 = (S_v1 *)((char *)v1 + 4);
        v2 = v2 + 4;
        v3 = v3 + -1;
    } while (v3);
}

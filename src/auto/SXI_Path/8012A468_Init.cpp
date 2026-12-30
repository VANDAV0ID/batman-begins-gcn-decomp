// @match Init__8SXI_PathUlsSc
// 0x8012A468, 124 bytes: SXI_Path::Init(unsigned long, short, signed char)
struct SXI_Path;
struct SXI_PathBASE;
struct SXI_Path {
    long Init(unsigned long, short, signed char);
    void Cleanup(void);
    void InitRunningTotals(void);
    char pad_0[0x38];
    short m_38;
    char pad_3A[0x1];
    signed char m_3B;
};
struct SXI_PathBASE {
    long InitPathPointer(unsigned long);
};
long SXI_Path::Init(unsigned long a1, short a2, signed char a3) {
    Cleanup();
    if (((SXI_PathBASE *)this)->InitPathPointer(a1)) {
        m_38 = a2;
        if ((a2 & 4)) {
            m_3B = -1;
        }
        if (a3) {
            InitRunningTotals();
        }
        return 1;
    }
    return 0;
}

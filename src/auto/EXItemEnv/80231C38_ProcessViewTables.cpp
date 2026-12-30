// @match ProcessViewTables__9EXItemEnv
// 0x80231C38, 100 bytes: EXItemEnv::ProcessViewTables(void)
struct EXItemEnv;
struct EXMapZoneInfoTable;
struct S_o0_10;
template <class T> inline T *Obj(T *p) { return p; }
struct EXItemEnv {
    void ProcessViewTables(void);
};
struct EXMapZoneInfoTable {
    void ViewProcess(void);
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXItemEnv::ProcessViewTables(void) {
    long v1;
    long v2;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
        return;
    }
    v2 = 0;
    do {
        ((EXMapZoneInfoTable *)(*(unsigned long *)(Obj((S_o0_10 *)((char *)this + 16))->m_C + v2) + 272))->ViewProcess();
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8);
}

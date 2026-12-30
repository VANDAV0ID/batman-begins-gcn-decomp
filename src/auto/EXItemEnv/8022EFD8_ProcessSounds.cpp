// @match ProcessSounds__9EXItemEnv
// 0x8022EFD8, 120 bytes: EXItemEnv::ProcessSounds(void)
struct EXItemEnv;
struct EXMapZoneInfoTable;
struct S_o0_10;
struct S_v3;
template <class T> inline T *Obj(T *p) { return p; }
struct EXItemEnv {
    void ProcessSounds(void);
};
struct EXMapZoneInfoTable {
    void UpdateSounds(void);
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v3 {
    char pad_0[0xC];
    unsigned short m_C;
};
void EXItemEnv::ProcessSounds(void) {
    long v1;
    long v2;
    S_v3 *v3;
    v1 = 0;
    if (v1 >= (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (S_v3 *)*(unsigned long *)(Obj((S_o0_10 *)((char *)this + 16))->m_C + v2);
        if (v3 != 0 && (v3->m_C & 1) != 0) {
            ((EXMapZoneInfoTable *)((char *)v3 + 272))->UpdateSounds();
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while (v1 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8);
}

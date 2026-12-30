// @match GetMapPlacement__C9EXItemEnvUl
// 0x8022EA44, 120 bytes: EXItemEnv::GetMapPlacement(unsigned long) const
struct EXItemEnv;
struct EXMapZoneInfoTable;
struct S_o0_10;
template <class T> inline T *Obj(T *p) { return p; }
struct EXItemEnv {
    long GetMapPlacement(unsigned long) const;
};
struct EXMapZoneInfoTable {
    long GetMapPlacement(unsigned long) const;
};
struct S_o0_10 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
long EXItemEnv::GetMapPlacement(unsigned long a1) const {
    long v1;
    long v3;
    v1 = 0;
    while (v1 < (long)Obj((S_o0_10 *)((char *)this + 16))->m_8) {
        v3 = ((EXMapZoneInfoTable *)(((unsigned long *)Obj((S_o0_10 *)((char *)this + 16))->m_C)[v1] + 272))->GetMapPlacement(a1);
        if (v3) {
            return v3;
        }
        v1 = v1 + 1;
    }
    return 0;
}

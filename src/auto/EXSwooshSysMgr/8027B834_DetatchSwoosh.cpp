// @match DetatchSwoosh__14EXSwooshSysMgrP6EXItem
// 0x8027B834, 112 bytes: EXSwooshSysMgr::DetatchSwoosh(EXItem *)
struct EXBaseSwooshSys;
struct EXItem;
struct EXSwooshSysMgr;
struct S_o0_4;
template <class T> inline T *Obj(T *p) { return p; }
struct EXBaseSwooshSys {
    void Detatch(void);
    char pad_0[0x5C];
    unsigned long m_5C;
};
struct EXSwooshSysMgr {
    void DetatchSwoosh(EXItem *);
};
struct S_o0_4 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXSwooshSysMgr::DetatchSwoosh(EXItem *a1) {
    long v1;
    long v2;
    EXBaseSwooshSys *v3;
    v1 = 0;
    if ((unsigned long)v1 >= Obj((S_o0_4 *)((char *)this + 4))->m_8) {
        return;
    }
    v2 = 0;
    do {
        v3 = (EXBaseSwooshSys *)*(unsigned long *)(Obj((S_o0_4 *)((char *)this + 4))->m_C + v2);
        if ((long)v3->m_5C == (long)a1) {
            v3->Detatch();
        }
        v1 = v1 + 1;
        v2 = v2 + 4;
    } while ((unsigned long)v1 < Obj((S_o0_4 *)((char *)this + 4))->m_8);
}

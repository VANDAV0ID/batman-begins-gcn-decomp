// @match CreateSystem__14EXSwooshSysMgrUl
// 0x8027B52C, 84 bytes: EXSwooshSysMgr::CreateSystem(unsigned long)
struct EXSwooshSys;
struct EXSwooshSysData;
struct EXSwooshSysMgr;
struct S_v1;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<EXSwooshSysData, EXSwooshSysData &> {
    long AddSpace(int);
};
struct EXSwooshSys {
    EXSwooshSys(void);
    char pad_0[0x50];
    EXSwooshSysMgr *m_50;
    char pad_54[0x9C];
};
struct EXSwooshSysMgr {
    EXSwooshSys *CreateSystem(unsigned long);
};
struct S_v1 {
    EXSwooshSys *m_0;
};
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
EXSwooshSys *EXSwooshSysMgr::CreateSystem(unsigned long a1) {
    S_v1 *v1;
    EXSwooshSys *v2;
    v1 = (S_v1 *)((EXDataArray<EXSwooshSysData, EXSwooshSysData &> *)((char *)this + 4))->AddSpace(1);
    v2 = new EXSwooshSys;
    v1->m_0 = v2;
    v2->m_50 = this;
    return v1->m_0;
}

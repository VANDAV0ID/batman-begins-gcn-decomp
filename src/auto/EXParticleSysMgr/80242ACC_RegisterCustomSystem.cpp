// @match RegisterCustomSystem__16EXParticleSysMgrUlP14EXRuntimeClass
// 0x80242ACC, 164 bytes: EXParticleSysMgr::RegisterCustomSystem(unsigned long, EXRuntimeClass *)
struct EXCustomPSysData;
struct EXParticleSysMgr;
struct EXRuntimeClass;
struct S_i0;
struct S_v2;
struct S_v5;
struct S_v6;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXCustomPSysData, EXCustomPSysData &> {
    void RemoveAt(int, int);
    long AddSpace(int);
};
struct EXParticleSysMgr {
    void RegisterCustomSystem(unsigned long, EXRuntimeClass *);
};
struct S_i0 {
    unsigned long m_0;
    char pad_4[0x4];
};
struct S_v2 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_v5 {
    char pad_0[0x4];
    EXRuntimeClass *m_4;
};
struct S_v6 {
    unsigned long m_0;
    EXRuntimeClass *m_4;
};
void EXParticleSysMgr::RegisterCustomSystem(unsigned long a1, EXRuntimeClass *a2) {
    long v1;
    S_v2 *v2;
    unsigned long v4;
    S_v5 *v5;
    S_v6 *v6;
    v2 = (S_v2 *)((char *)this + 20);
    v1 = 0;
    while ((unsigned long)v1 < v2->m_8) {
        v4 = v2->m_C;
        v5 = &At((S_v5 *)v4, v1);
        if (At((S_i0 *)v4, v1).m_0 == a1) {
            if (a2) {
                v5->m_4 = a2;
                return;
            }
            ((EXDataArray<EXCustomPSysData, EXCustomPSysData &> *)v2)->RemoveAt(v1, 1);
            return;
        }
        v1 = v1 + 1;
    }
    v6 = (S_v6 *)((EXDataArray<EXCustomPSysData, EXCustomPSysData &> *)((char *)this + 20))->AddSpace(1);
    v6->m_0 = a1;
    v6->m_4 = a2;
}

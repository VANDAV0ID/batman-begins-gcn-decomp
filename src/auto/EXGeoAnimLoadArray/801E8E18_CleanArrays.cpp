// @match CleanArrays__18EXGeoAnimLoadArray
// 0x801E8E18, 168 bytes: EXGeoAnimLoadArray::CleanArrays(void)
struct EXGeoAnimLoad;
struct EXGeoAnimLoadArray;
struct S_o0_18;
struct S_v3;
template <class T0, class T1> struct EXDataArray;
template <class T> inline T *Obj(T *p) { return p; }
template <class T> inline T &At(T *p, long i) { return p[i]; }
template <> struct EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> {
    void SetSize(int, int);
};
template <> struct EXDataArray<void *, void *> {
    void SetSize(int, int);
};
struct EXGeoAnimLoadArray {
    void CleanArrays(void);
    unsigned long m_0;
    unsigned long m_4;
};
struct S_o0_18 {
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long *m_C;
};
struct S_v3_base {
    char pad_0[0x1C];
    virtual void vf_008(void);
    virtual ~S_v3_base(void);
};
struct S_v3 : S_v3_base {
};
void EXGeoAnimLoadArray::CleanArrays(void) {
    long v1;
    S_v3 *v3;
    v1 = 0;
    while (v1 < (long)Obj((S_o0_18 *)((char *)this + 24))->m_8) {
        v3 = (S_v3 *)At(Obj((S_o0_18 *)((char *)this + 24))->m_C, v1);
        delete v3;
        v1 = v1 + 1;
    }
    ((EXDataArray<EXGeoAnimLoad, EXGeoAnimLoad &> *)((char *)this + 8))->SetSize(0, -1);
    ((EXDataArray<void *, void *> *)((char *)this + 24))->SetSize(0, -1);
    m_0 = 0;
    m_4 = 0;
}

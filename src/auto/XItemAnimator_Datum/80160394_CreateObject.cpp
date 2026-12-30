// @match CreateObject__19XItemAnimator_Datum
// 0x80160394, 88 bytes: XItemAnimator_Datum::CreateObject(void)
struct EXItemAnimator;
struct S_v1;
struct XDatumTemp;
struct XItemAnimator_Datum;
template <class T0, class T1> struct EXDataArray;
void *_EXAlloc(unsigned int, unsigned long);
inline void *operator new(unsigned int n) { return _EXAlloc(n, 0); }
template <> struct EXDataArray<XDatumTemp, XDatumTemp &> {
    void Init(int, int);
};
struct EXItemAnimator {
    EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Datum : EXItemAnimator {
    XItemAnimator_Datum(void) {}
    S_v1 *CreateObject(void);
    virtual void vf_00C(void);
    char pad_1C[0x104];
};
S_v1 *XItemAnimator_Datum::CreateObject(void) {
    XItemAnimator_Datum *v1;
    v1 = new XItemAnimator_Datum;
    ((EXDataArray<XDatumTemp, XDatumTemp &> *)((char *)v1 + 272))->Init(0, -1);
    return (S_v1 *)v1;
}

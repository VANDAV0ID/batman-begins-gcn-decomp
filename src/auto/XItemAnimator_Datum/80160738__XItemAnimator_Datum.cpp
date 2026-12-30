// @match _._19XItemAnimator_Datum
// 0x80160738, 92 bytes: XItemAnimator_Datum::~XItemAnimator_Datum(void)
struct EXItemAnimator;
struct XDatumTemp;
struct XItemAnimator_Datum;
template <class T0, class T1> struct EXDataArray;
template <> struct EXDataArray<XDatumTemp, XDatumTemp &> {
    void Empty(signed char);
    char pad_0[0xC];
    unsigned long m_C;
};
struct EXItemAnimator {
    ~EXItemAnimator(void);
    char pad_0[0x18];
    virtual void vf_008(void);
};
struct XItemAnimator_Datum : EXItemAnimator {
    ~XItemAnimator_Datum(void);
    virtual void vf_00C(void);
};
void EXFree(void *);
XItemAnimator_Datum::~XItemAnimator_Datum(void) {
    EXDataArray<XDatumTemp, XDatumTemp &> *v1;
    v1 = (EXDataArray<XDatumTemp, XDatumTemp &> *)((char *)this + 272);
    v1->Empty(1);
    EXFree((void *)v1->m_C);
}

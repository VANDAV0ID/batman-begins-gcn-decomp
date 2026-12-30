// @match Add__t7EXArray2ZP12EXWIDGETINFOZRP12EXWIDGETINFORP12EXWIDGETINFO
// 0x8031A178, 56 bytes: EXArray<EXWIDGETINFO *, EXWIDGETINFO *&>::Add(EXWIDGETINFO *&)
struct EXWIDGETINFO;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXWIDGETINFO *, EXWIDGETINFO *&> {
    unsigned long Add(EXWIDGETINFO *&);
    void SetAtGrow(int, EXWIDGETINFO *&);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<EXWIDGETINFO *, EXWIDGETINFO *&>::Add(EXWIDGETINFO *&a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}

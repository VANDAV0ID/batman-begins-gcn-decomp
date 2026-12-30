// @match Add__t7EXArray2Z15WIDGETSORTORDERZR15WIDGETSORTORDERR15WIDGETSORTORDER
// 0x80319F4C, 56 bytes: EXArray<WIDGETSORTORDER, WIDGETSORTORDER &>::Add(WIDGETSORTORDER &)
struct WIDGETSORTORDER;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<WIDGETSORTORDER, WIDGETSORTORDER &> {
    unsigned long Add(WIDGETSORTORDER &);
    void SetAtGrow(int, WIDGETSORTORDER &);
    char pad_0[0x8];
    unsigned long m_8;
};
unsigned long EXArray<WIDGETSORTORDER, WIDGETSORTORDER &>::Add(WIDGETSORTORDER &a1) {
    unsigned long v1;
    v1 = m_8;
    SetAtGrow(v1, a1);
    return v1;
}

// @match SetAtGrow__t7EXArray2Z15WIDGETSORTORDERZR15WIDGETSORTORDERiR15WIDGETSORTORDER
// 0x80319EE8, 100 bytes: EXArray<WIDGETSORTORDER, WIDGETSORTORDER &>::SetAtGrow(int, WIDGETSORTORDER &)
struct S_copy8;
struct WIDGETSORTORDER;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<WIDGETSORTORDER, WIDGETSORTORDER &> {
    void SetAtGrow(int, WIDGETSORTORDER &);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
struct S_copy8 {
    long m_0[2];
};
void EXArray<WIDGETSORTORDER, WIDGETSORTORDER &>::SetAtGrow(int a1, WIDGETSORTORDER &a2) {
    long v1;
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    v1 = (a1 << 3) + m_C;
    *(S_copy8 *)v1 = *(S_copy8 *)&a2;
}

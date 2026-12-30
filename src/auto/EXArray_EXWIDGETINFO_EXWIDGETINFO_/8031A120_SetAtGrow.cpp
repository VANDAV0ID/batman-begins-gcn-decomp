// @match SetAtGrow__t7EXArray2ZP12EXWIDGETINFOZRP12EXWIDGETINFOiRP12EXWIDGETINFO
// 0x8031A120, 88 bytes: EXArray<EXWIDGETINFO *, EXWIDGETINFO *&>::SetAtGrow(int, EXWIDGETINFO *&)
struct EXWIDGETINFO;
template <class T0, class T1> struct EXArray;
template <> struct EXArray<EXWIDGETINFO *, EXWIDGETINFO *&> {
    void SetAtGrow(int, EXWIDGETINFO *&);
    void SetSize(int, int);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void EXArray<EXWIDGETINFO *, EXWIDGETINFO *&>::SetAtGrow(int a1, EXWIDGETINFO *&a2) {
    if (a1 >= (long)m_8) {
        SetSize(a1 + 1, -1);
    }
    ((unsigned long *)m_C)[a1] = *(unsigned long *)(char *)&a2;
}

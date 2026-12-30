// @match SetTopElement__15XCtrlObjectListlSc
// 0x80059FD4, 88 bytes: XCtrlObjectList::SetTopElement(long, signed char)
struct S_el0;
struct XCtrlObjectList;
struct S_el0 {
    char pad_0[0x1C];
    unsigned long m_1C;
    char pad_20[0x2A4];
};
struct XCtrlObjectList {
    void SetTopElement(long, signed char);
    void DoSmoothScroll(long);
    void UpdateScroll(signed char);
    char pad_0[0x74];
    unsigned long m_74;
    char pad_78[0x1C];
    unsigned long m_94;
};
void XCtrlObjectList::SetTopElement(long a1, signed char a2) {
    if (a2 == 0) {
        DoSmoothScroll(((S_el0 *)m_74)[a1].m_1C);
    }
    m_94 = a1;
    UpdateScroll(a2);
}

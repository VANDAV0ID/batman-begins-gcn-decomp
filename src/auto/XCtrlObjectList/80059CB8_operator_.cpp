// @match __vc__15XCtrlObjectListi
// 0x80059CB8, 16 bytes: XCtrlObjectList::operator[](int)
struct XCtrlObjectList;
struct XCtrlObjectList {
    long operator[](int);
    char pad_0[0x74];
    unsigned long m_74;
};
long XCtrlObjectList::operator[](int a1) {
    return m_74 + a1 * 708;
}

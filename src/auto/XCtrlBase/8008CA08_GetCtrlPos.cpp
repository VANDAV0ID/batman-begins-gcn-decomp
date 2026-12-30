// @match GetCtrlPos__9XCtrlBasePlT1
// 0x8008CA08, 20 bytes: XCtrlBase::GetCtrlPos(long *, long *)
struct XCtrlBase;
struct XCtrlBase {
    void GetCtrlPos(long *, long *);
    char pad_0[0x8];
    unsigned long m_8;
    unsigned long m_C;
};
void XCtrlBase::GetCtrlPos(long *a1, long *a2) {
    *(unsigned long *)(char *)a1 = m_8;
    *(unsigned long *)(char *)a2 = m_C;
}

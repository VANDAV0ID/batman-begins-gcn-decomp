// @match Border__10XCtrlBGBoxl
// 0x8006290C, 32 bytes: XCtrlBGBox::Border(long)
struct XCtrlBGBox;
struct XCtrlBGBox {
    unsigned long Border(long);
    char pad_0[0x68];
    unsigned long m_68[1];
};
unsigned long XCtrlBGBox::Border(long a1) {
    unsigned long ret;
    if ((unsigned long)a1 > 3) {
        ret = 0;
    } else {
        ret = m_68[a1];
    }
    return ret;
}

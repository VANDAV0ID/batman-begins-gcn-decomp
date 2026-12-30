// @match SetInfoDrawWnd__8XInfoBoxP5EXWnd
// 0x8005A370, 12 bytes: XInfoBox::SetInfoDrawWnd(EXWnd *)
struct EXWnd;
struct XInfoBox;
struct XInfoBox {
    void SetInfoDrawWnd(EXWnd *);
    char pad_0[0x6C];
    EXWnd *m_6C;
    char pad_70[0x40];
    EXWnd *m_B0;
};
void XInfoBox::SetInfoDrawWnd(EXWnd *a1) {
    m_6C = a1;
    m_B0 = a1;
}

// @match DrawInfoBox__8XInfoBoxP5EXWnd
// 0x8005A1F8, 100 bytes: XInfoBox::DrawInfoBox(EXWnd *)
struct EXWnd;
struct XButtonSup;
struct XIcon;
struct XInfoBox;
inline signed char IsSet(unsigned long v, unsigned long f) { return (v & f) != 0; }
struct XButtonSup {
    void DrawButtons(EXWnd *);
};
struct XIcon {
    long Draw(EXWnd &);
};
struct XInfoBox {
    void DrawInfoBox(EXWnd *);
    char pad_0[0x1150];
    unsigned long m_1150;
};
void XInfoBox::DrawInfoBox(EXWnd *a1) {
    ((XButtonSup *)this)->DrawButtons(a1);
    if (IsSet(m_1150, 1) == 0) {
        return;
    }
    ((XIcon *)((char *)this + 4440))->Draw(*(EXWnd *)a1);
    ((XIcon *)((char *)this + 4488))->Draw(*(EXWnd *)a1);
}

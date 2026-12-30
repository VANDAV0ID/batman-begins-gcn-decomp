// @match Move__15EXWidgetListBoxR7EXPoint
// 0x802827C0, 144 bytes: EXWidgetListBox::Move(EXPoint &)
struct EXPoint;
struct EXRect;
struct EXWidgetListBox;
template <class T> inline T *Obj(T *p) { return p; }
struct EXPoint {
    unsigned long m_0;
    unsigned long m_4;
};
struct EXRect {
    long operator=(EXRect &);
    unsigned long m_0;
    unsigned long m_4;
    char pad_8[0x8];
};
struct EXWidgetListBox_base {
    char pad_0[0x2C];
    unsigned long m_2C;
    char pad_30[0x18];
    virtual void vf_008(void);
    virtual void vf_00C(void);
    virtual void vf_010(void);
    virtual void SetRect(EXRect &);
};
struct EXWidgetListBox : EXWidgetListBox_base {
    void Move(EXPoint &);
};
void EXWidgetListBox::Move(EXPoint &a1) {
    EXRect l8;
    Obj(&l8)->operator=(*(EXRect *)this);
    l8.m_0 += a1.m_0;
    l8.m_4 += a1.m_4;
    SetRect(l8);
    if (m_2C == 0) {
        return;
    }
    ((void (*)(char *, long))m_2C)((char *)this, 3);
}

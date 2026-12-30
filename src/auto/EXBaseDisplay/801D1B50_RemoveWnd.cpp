// @match RemoveWnd__13EXBaseDisplayP5EXWnd
// 0x801D1B50, 92 bytes: EXBaseDisplay::RemoveWnd(EXWnd *)
struct EXBaseDisplay;
struct EXDList;
struct EXDListItem;
struct EXWnd;
struct EXBaseDisplay {
    void RemoveWnd(EXWnd *);
    char pad_0[0x20];
    unsigned long m_20;
    unsigned long m_24;
};
struct EXDList {
    void Remove(EXDListItem *);
};
void EXBaseDisplay::RemoveWnd(EXWnd *a1) {
    ((EXDList *)((char *)this + 24))->Remove((EXDListItem *)a1);
    if ((long)m_20 == (long)a1) {
        m_20 = 0;
    }
    if ((long)m_24 != (long)a1) {
        return;
    }
    m_24 = 0;
}
